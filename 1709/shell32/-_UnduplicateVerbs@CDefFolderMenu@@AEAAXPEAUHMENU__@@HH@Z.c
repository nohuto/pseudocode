/*
 * XREFs of ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x180048F3C
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180049280 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180048BC0 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18007A270 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::_UnduplicateVerbs(CDefFolderMenu *this, HMENU a2, int a3, int a4)
{
  CDefFolderMenu *v6; // rbx
  int v7; // esi
  UINT MenuDefaultItem; // r15d
  signed int v9; // r13d
  int CommandStringVerb; // eax
  UINT v11; // edi
  __int64 v12; // r8
  __int64 v13; // rsi
  UINT v14; // edx
  WCHAR *v15; // rcx
  WCHAR v16; // ax
  __int64 v17; // r15
  WCHAR *v18; // rax
  __int64 (__fastcall *v19)(HDSA *, unsigned __int64, int, unsigned int *, char *, int); // rax
  int CommandString; // eax
  int v21; // ebx
  __int64 v22; // rdx
  WCHAR *v23; // rcx
  WCHAR v24; // ax
  __int64 v25; // rax
  signed int v26; // [rsp+40h] [rbp-C0h]
  UINT v29; // [rsp+54h] [rbp-ACh]
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR psz1[64]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR psz2[64]; // [rsp+130h] [rbp+30h] BYREF
  CHAR pszSrc[272]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v34[528]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v6 = this;
  v7 = a4;
  MenuDefaultItem = GetMenuDefaultItem(a2, 0x400u, 0);
  v29 = MenuDefaultItem;
  v9 = 0;
  v26 = 0;
  if ( GetMenuItemCount(a2) > 0 )
  {
    while ( 1 )
    {
      psz2[0] = 0;
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 18;
      if ( GetMenuItemInfoW(a2, v9, 1, &mii) && (int)mii.wID >= a3 && (int)mii.wID < v7 )
      {
        if ( (mii.fType & 0x800) != 0 )
          goto LABEL_36;
        CommandStringVerb = ContextMenu_GetCommandStringVerb(
                              (struct IContextMenu *)(((unsigned __int64)v6 + 16) & -(__int64)(v6 != 0LL)),
                              mii.wID - a3,
                              psz2,
                              64);
      }
      else
      {
        CommandStringVerb = -2147467259;
      }
      if ( !CommandStringVerb )
      {
        if ( psz2[0] )
        {
          v11 = v9 + 1;
          if ( v9 + 1 < GetMenuItemCount(a2) )
            break;
        }
      }
LABEL_36:
      v26 = ++v9;
      if ( v9 >= GetMenuItemCount(a2) )
        return;
    }
    while ( 1 )
    {
      psz1[0] = 0;
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 18;
      if ( !GetMenuItemInfoW(a2, v11, 1, &mii) || (int)mii.wID < a3 || (int)mii.wID >= v7 )
        break;
      if ( (mii.fType & 0x800) == 0 )
      {
        v12 = 64LL;
        v13 = ((unsigned __int64)v6 + 16) & -(__int64)(v6 != 0LL);
        v14 = mii.wID - a3;
        v15 = psz1;
        do
        {
          if ( v12 == -2147483582 )
            break;
          v16 = *(WCHAR *)((char *)v15 + (char *)&pszStart - (char *)psz1);
          if ( !v16 )
            break;
          *v15++ = v16;
          --v12;
        }
        while ( v12 );
        v17 = v14;
        v18 = v15 - 1;
        *(_WORD *)v34 = 0;
        if ( v12 )
          v18 = v15;
        *v18 = 0;
        v19 = *(__int64 (__fastcall **)(HDSA *, unsigned __int64, int, unsigned int *, char *, int))(*(_QWORD *)v13 + 40LL);
        if ( v19 == CDefFolderMenu::GetCommandString )
          CommandString = CDefFolderMenu::GetCommandString(
                            (HDSA *)(((unsigned __int64)v6 + 16) & -(__int64)(v6 != 0LL)),
                            v14,
                            4,
                            0LL,
                            v34,
                            65);
        else
          CommandString = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, __int64))v19)(
                            ((unsigned __int64)v6 + 16) & -(__int64)(v6 != 0LL),
                            v14,
                            4LL);
        v21 = CommandString;
        if ( CommandString < 0 )
          goto LABEL_52;
        v22 = 64LL;
        v21 = 0;
        v23 = psz1;
        do
        {
          if ( v22 == -2147483582 )
            break;
          v24 = v23[264];
          if ( !v24 )
            break;
          *v23++ = v24;
          --v22;
        }
        while ( v22 );
        if ( !v22 )
        {
          --v23;
          v21 = -2147024774;
        }
        *v23 = 0;
        if ( v21 < 0 )
        {
LABEL_52:
          if ( v21 != -2147024774 )
          {
            v25 = *(_QWORD *)v13;
            pszSrc[0] = 0;
            v21 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, CHAR *, int))(v25 + 40))(
                    v13,
                    v17,
                    0LL,
                    0LL,
                    pszSrc,
                    65);
            if ( v21 >= 0 )
              SHAnsiToUnicode(pszSrc, psz1, 64);
          }
        }
        v7 = a4;
        MenuDefaultItem = v29;
        goto LABEL_30;
      }
LABEL_34:
      if ( (int)++v11 >= GetMenuItemCount(a2) )
      {
        v9 = v26;
        goto LABEL_36;
      }
    }
    v21 = -2147467259;
LABEL_30:
    if ( v21 || !psz1[0] )
    {
      v6 = this;
    }
    else
    {
      if ( !StrCmpIW(psz1, psz2) && v11 != MenuDefaultItem )
        DeleteMenu(a2, v11--, 0x400u);
      v6 = this;
    }
    goto LABEL_34;
  }
}
