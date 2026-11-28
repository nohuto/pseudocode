/*
 * XREFs of ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x18004C910
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004CD00 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18004C590 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::_UnduplicateVerbs(CDefFolderMenu *this, HMENU a2, int a3, int a4)
{
  int v5; // ebx
  HDSA *j; // rdi
  signed int v9; // r14d
  UINT v10; // ecx
  __int64 v11; // r8
  WCHAR *v12; // r9
  WCHAR v13; // ax
  __int64 v14; // rsi
  __int64 (__fastcall *v15)(HDSA *, unsigned __int64, unsigned int, unsigned int *, char *, int); // rax
  int CommandString; // eax
  int v17; // ebx
  WCHAR *v18; // rcx
  __int64 v19; // rdx
  WCHAR v20; // ax
  bool v21; // zf
  int v22; // r14d
  HDSA *v23; // rsi
  UINT v24; // ecx
  __int64 v25; // r8
  WCHAR *v26; // r9
  WCHAR v27; // ax
  HDSA v28; // rax
  __int64 v29; // rdi
  __int64 (__fastcall *v30)(HDSA *, unsigned __int64, unsigned int, unsigned int *, char *, int); // rax
  int v31; // eax
  int v32; // ebx
  WCHAR *v33; // rax
  __int64 v34; // rdx
  WCHAR v35; // cx
  bool v36; // zf
  HDSA v37; // rax
  HDSA v38; // rax
  signed int i; // [rsp+44h] [rbp-BCh]
  UINT MenuDefaultItem; // [rsp+48h] [rbp-B8h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR psz2[64]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR psz1[64]; // [rsp+120h] [rbp+20h] BYREF
  CHAR pszSrc[272]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v46[528]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v5 = a4;
  j = 0LL;
  MenuDefaultItem = GetMenuDefaultItem(a2, 0x400u, 0);
  v9 = 0;
  for ( i = 0; v9 < GetMenuItemCount(a2); i = v9 )
  {
    psz2[0] = 0;
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 18;
    if ( GetMenuItemInfoW(a2, v9, 1, &mii) && (int)mii.wID >= a3 && (int)mii.wID < v5 && (mii.fType & 0x800) == 0 )
    {
      if ( this )
        j = (HDSA *)((char *)this + 16);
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
      v14 = v10;
      *v12 = 0;
      *(_WORD *)v46 = 0;
      v15 = (__int64 (__fastcall *)(HDSA *, unsigned __int64, unsigned int, unsigned int *, char *, int))*((_QWORD *)*j + 5);
      if ( v15 == CDefFolderMenu::GetCommandString )
        CommandString = CDefFolderMenu::GetCommandString(j, v10, 4u, 0LL, v46, 65);
      else
        CommandString = ((__int64 (__fastcall *)(HDSA *, _QWORD, __int64))v15)(j, v10, 4LL);
      v17 = CommandString;
      if ( CommandString < 0 )
        goto LABEL_70;
      v17 = 0;
      v18 = psz2;
      v19 = 64LL;
      while ( v19 != -2147483582 )
      {
        v20 = v18[264];
        if ( !v20 )
          break;
        *v18++ = v20;
        if ( !--v19 )
        {
          --v18;
          v17 = -2147024774;
          break;
        }
      }
      *v18 = 0;
      v21 = v17 == 0;
      if ( v17 < 0 )
      {
LABEL_70:
        if ( v17 != -2147024774 )
        {
          v37 = *j;
          pszSrc[0] = 0;
          v17 = (*((__int64 (__fastcall **)(HDSA *, __int64, _QWORD, _QWORD, CHAR *, int))v37 + 5))(
                  j,
                  v14,
                  0LL,
                  0LL,
                  pszSrc,
                  65);
          if ( v17 >= 0 )
            SHAnsiToUnicode(pszSrc, psz2, 64);
        }
        v21 = v17 == 0;
      }
      if ( v21 && psz2[0] )
      {
        v22 = v9 + 1;
        for ( j = 0LL; v22 < GetMenuItemCount(a2); ++v22 )
        {
          psz1[0] = 0;
          mii.cbSize = 80;
          memset_0(&mii.fMask, 0, 0x4CuLL);
          mii.fMask = 18;
          if ( GetMenuItemInfoW(a2, v22, 1, &mii) && (int)mii.wID >= a3 && (int)mii.wID < a4 && (mii.fType & 0x800) == 0 )
          {
            if ( this )
              v23 = (HDSA *)((char *)this + 16);
            else
              v23 = 0LL;
            v24 = mii.wID - a3;
            v25 = 64LL;
            v26 = psz1;
            while ( v25 != -2147483582 )
            {
              v27 = *(WCHAR *)((char *)v26 + (char *)&pszPath - (char *)psz1);
              if ( !v27 )
                break;
              *v26++ = v27;
              if ( !--v25 )
              {
                --v26;
                break;
              }
            }
            v28 = *v23;
            *v26 = 0;
            *(_WORD *)v46 = 0;
            v29 = v24;
            v30 = (__int64 (__fastcall *)(HDSA *, unsigned __int64, unsigned int, unsigned int *, char *, int))*((_QWORD *)v28 + 5);
            if ( v30 == CDefFolderMenu::GetCommandString )
              v31 = CDefFolderMenu::GetCommandString(v23, v24, 4u, 0LL, v46, 65);
            else
              v31 = ((__int64 (__fastcall *)(HDSA *, _QWORD, __int64))v30)(v23, v24, 4LL);
            v32 = v31;
            if ( v31 < 0 )
              goto LABEL_71;
            v32 = 0;
            v33 = psz1;
            v34 = 64LL;
            while ( v34 != -2147483582 )
            {
              v35 = v33[200];
              if ( !v35 )
                break;
              *v33++ = v35;
              if ( !--v34 )
              {
                --v33;
                v32 = -2147024774;
                break;
              }
            }
            *v33 = 0;
            v36 = v32 == 0;
            if ( v32 < 0 )
            {
LABEL_71:
              if ( v32 != -2147024774 )
              {
                v38 = *v23;
                pszSrc[0] = 0;
                v32 = (*((__int64 (__fastcall **)(HDSA *, __int64, _QWORD, _QWORD, CHAR *, int))v38 + 5))(
                        v23,
                        v29,
                        0LL,
                        0LL,
                        pszSrc,
                        65);
                if ( v32 >= 0 )
                  SHAnsiToUnicode(pszSrc, psz1, 64);
              }
              v36 = v32 == 0;
            }
            if ( v36 && psz1[0] && !StrCmpIW(psz1, psz2) && v22 != MenuDefaultItem )
              DeleteMenu(a2, v22--, 0x400u);
            j = 0LL;
          }
        }
        v9 = i;
      }
      else
      {
        j = 0LL;
      }
      v5 = a4;
    }
    ++v9;
  }
}
