/*
 * XREFs of ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x1800F5200
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800F5670 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800F47C0 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::_UnduplicateVerbs(CDefFolderMenu *this, HMENU a2, int a3, int a4)
{
  int v5; // ebx
  CDefFolderMenu *v7; // r14
  signed int v8; // r13d
  CDefFolderMenu *v9; // rdi
  UINT v10; // ecx
  __int64 v11; // r8
  WCHAR *v12; // r9
  WCHAR v13; // ax
  __int64 v14; // rax
  __int64 v15; // rsi
  int (__fastcall *v16)(CDefFolderMenu *, unsigned __int64, unsigned int, unsigned int *, char *, unsigned int); // rax
  int CommandString; // eax
  int v18; // ebx
  WCHAR *v19; // rcx
  __int64 v20; // rdx
  WCHAR v21; // ax
  bool v22; // zf
  int v23; // edi
  CDefFolderMenu *v24; // r14
  UINT v25; // ecx
  __int64 v26; // r8
  WCHAR *v27; // r9
  WCHAR v28; // ax
  __int64 v29; // rax
  __int64 v30; // rsi
  int (__fastcall *v31)(CDefFolderMenu *, unsigned __int64, unsigned int, unsigned int *, char *, unsigned int); // rax
  int v32; // eax
  int v33; // ebx
  WCHAR *v34; // rax
  __int64 v35; // rdx
  WCHAR v36; // cx
  bool v37; // zf
  __int64 v38; // rax
  __int64 v39; // rax
  signed int i; // [rsp+44h] [rbp-BCh]
  UINT MenuDefaultItem; // [rsp+48h] [rbp-B8h]
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR psz2[64]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR psz1[64]; // [rsp+130h] [rbp+30h] BYREF
  CHAR pszSrc[272]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v48[528]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v5 = a4;
  v7 = this;
  MenuDefaultItem = GetMenuDefaultItem(a2, 0x400u, 0);
  v8 = 0;
  for ( i = 0; v8 < GetMenuItemCount(a2); i = v8 )
  {
    psz2[0] = 0;
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 18;
    if ( GetMenuItemInfoW(a2, v8, 1, &mii) && (int)mii.wID >= a3 && (int)mii.wID < v5 && (mii.fType & 0x800) == 0 )
    {
      if ( v7 )
        v9 = (CDefFolderMenu *)((char *)v7 + 16);
      else
        v9 = 0LL;
      v10 = mii.wID - a3;
      v11 = 64LL;
      v12 = psz2;
      while ( v11 != -2147483582 )
      {
        v13 = *(WCHAR *)((char *)v12 + (char *)&pszPath - (char *)psz2);
        if ( !v13 )
          break;
        *v12++ = v13;
        if ( !--v11 )
        {
          --v12;
          break;
        }
      }
      v14 = *(_QWORD *)v9;
      *v12 = 0;
      *(_WORD *)v48 = 0;
      v15 = v10;
      v16 = *(int (__fastcall **)(CDefFolderMenu *, unsigned __int64, unsigned int, unsigned int *, char *, unsigned int))(v14 + 40);
      if ( v16 == CDefFolderMenu::GetCommandString )
        CommandString = CDefFolderMenu::GetCommandString(v9, v10, 4u, 0LL, v48, 0x41u);
      else
        CommandString = ((__int64 (__fastcall *)(CDefFolderMenu *, _QWORD, __int64))v16)(v9, v10, 4LL);
      v18 = CommandString;
      if ( CommandString < 0 )
        goto LABEL_70;
      v18 = 0;
      v19 = psz2;
      v20 = 64LL;
      while ( v20 != -2147483582 )
      {
        v21 = v19[264];
        if ( !v21 )
          break;
        *v19++ = v21;
        if ( !--v20 )
        {
          --v19;
          v18 = -2147024774;
          break;
        }
      }
      *v19 = 0;
      v22 = v18 == 0;
      if ( v18 < 0 )
      {
LABEL_70:
        if ( v18 != -2147024774 )
        {
          v38 = *(_QWORD *)v9;
          pszSrc[0] = 0;
          v18 = (*(__int64 (__fastcall **)(CDefFolderMenu *, __int64, _QWORD, _QWORD, CHAR *, int))(v38 + 40))(
                  v9,
                  v15,
                  0LL,
                  0LL,
                  pszSrc,
                  65);
          if ( v18 >= 0 )
            SHAnsiToUnicode(pszSrc, psz2, 64);
        }
        v22 = v18 == 0;
      }
      if ( v22 )
      {
        if ( psz2[0] )
        {
          v23 = v8 + 1;
          if ( v8 + 1 < GetMenuItemCount(a2) )
          {
            do
            {
              psz1[0] = 0;
              memset(&mii.fType, 0, 72);
              mii.cbSize = 80;
              mii.fMask = 18;
              if ( GetMenuItemInfoW(a2, v23, 1, &mii)
                && (int)mii.wID >= a3
                && (int)mii.wID < a4
                && (mii.fType & 0x800) == 0 )
              {
                if ( this )
                  v24 = (CDefFolderMenu *)((char *)this + 16);
                else
                  v24 = 0LL;
                v25 = mii.wID - a3;
                v26 = 64LL;
                v27 = psz1;
                while ( v26 != -2147483582 )
                {
                  v28 = *(WCHAR *)((char *)v27 + (char *)&pszPath - (char *)psz1);
                  if ( !v28 )
                    break;
                  *v27++ = v28;
                  if ( !--v26 )
                  {
                    --v27;
                    break;
                  }
                }
                v29 = *(_QWORD *)v24;
                *v27 = 0;
                *(_WORD *)v48 = 0;
                v30 = v25;
                v31 = *(int (__fastcall **)(CDefFolderMenu *, unsigned __int64, unsigned int, unsigned int *, char *, unsigned int))(v29 + 40);
                if ( v31 == CDefFolderMenu::GetCommandString )
                  v32 = CDefFolderMenu::GetCommandString(v24, v25, 4u, 0LL, v48, 0x41u);
                else
                  v32 = ((__int64 (__fastcall *)(CDefFolderMenu *, _QWORD, __int64))v31)(v24, v25, 4LL);
                v33 = v32;
                if ( v32 < 0 )
                  goto LABEL_71;
                v33 = 0;
                v34 = psz1;
                v35 = 64LL;
                while ( v35 != -2147483582 )
                {
                  v36 = v34[200];
                  if ( !v36 )
                    break;
                  *v34++ = v36;
                  if ( !--v35 )
                  {
                    --v34;
                    v33 = -2147024774;
                    break;
                  }
                }
                *v34 = 0;
                v37 = v33 == 0;
                if ( v33 < 0 )
                {
LABEL_71:
                  if ( v33 != -2147024774 )
                  {
                    v39 = *(_QWORD *)v24;
                    pszSrc[0] = 0;
                    v33 = (*(__int64 (__fastcall **)(CDefFolderMenu *, __int64, _QWORD, _QWORD, CHAR *, int))(v39 + 40))(
                            v24,
                            v30,
                            0LL,
                            0LL,
                            pszSrc,
                            65);
                    if ( v33 >= 0 )
                      SHAnsiToUnicode(pszSrc, psz1, 64);
                  }
                  v37 = v33 == 0;
                }
                if ( v37 && psz1[0] && !StrCmpIW(psz1, psz2) && v23 != MenuDefaultItem )
                  DeleteMenu(a2, v23--, 0x400u);
              }
              ++v23;
            }
            while ( v23 < GetMenuItemCount(a2) );
            v8 = i;
            v7 = this;
          }
        }
      }
      v5 = a4;
    }
    ++v8;
  }
}
