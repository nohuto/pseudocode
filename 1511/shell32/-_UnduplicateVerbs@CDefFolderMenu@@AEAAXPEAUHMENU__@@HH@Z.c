/*
 * XREFs of ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x18007A8F0
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18007AC30 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18007A570 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ContextMenu_GetCommandStringVerb @ 0x1800F07B0 (ContextMenu_GetCommandStringVerb.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall CDefFolderMenu::_UnduplicateVerbs(CDefFolderMenu *this, HMENU a2, int a3, int a4)
{
  CDefFolderMenu *v6; // rbx
  int v7; // esi
  CDefFolderMenu *v8; // r14
  signed int v9; // r13d
  CDefFolderMenu *v10; // rcx
  int v11; // edi
  UINT v12; // ecx
  __int64 v13; // r8
  WCHAR *v14; // r9
  WCHAR v15; // ax
  __int64 v16; // rsi
  __int64 (__fastcall *v17)(CDefFolderMenu *, const WCHAR *, unsigned int, unsigned int *, char *, unsigned int); // rbx
  int CommandString; // eax
  int v19; // ebx
  WCHAR *v20; // rax
  __int64 v21; // rdx
  WCHAR v22; // cx
  bool v23; // zf
  __int64 v24; // rax
  signed int i; // [rsp+34h] [rbp-CCh]
  UINT MenuDefaultItem; // [rsp+40h] [rbp-C0h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR psz1[64]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR psz2[64]; // [rsp+120h] [rbp+20h] BYREF
  CHAR pszSrc[272]; // [rsp+1A0h] [rbp+A0h] BYREF
  BOOL v33[132]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v6 = this;
  v7 = a4;
  v8 = 0LL;
  MenuDefaultItem = GetMenuDefaultItem(a2, 0x400u, 0);
  v9 = 0;
  for ( i = 0; v9 < GetMenuItemCount(a2); i = v9 )
  {
    psz2[0] = 0;
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 18;
    if ( GetMenuItemInfoW(a2, v9, 1, &mii) && (int)mii.wID >= a3 && (int)mii.wID < v7 && (mii.fType & 0x800) == 0 )
    {
      v10 = v6 ? (CDefFolderMenu *)((char *)v6 + 16) : 0LL;
      if ( !(unsigned int)ContextMenu_GetCommandStringVerb(v10, mii.wID - a3, psz2) )
      {
        if ( psz2[0] )
        {
          v11 = v9 + 1;
          if ( v9 + 1 < GetMenuItemCount(a2) )
          {
            do
            {
              psz1[0] = 0;
              memset(&mii.fType, 0, 72);
              mii.cbSize = 80;
              mii.fMask = 18;
              if ( GetMenuItemInfoW(a2, v11, 1, &mii)
                && (int)mii.wID >= a3
                && (int)mii.wID < v7
                && (mii.fType & 0x800) == 0 )
              {
                if ( v6 )
                  v8 = (CDefFolderMenu *)((char *)v6 + 16);
                v12 = mii.wID - a3;
                v13 = 64LL;
                v14 = psz1;
                while ( v13 != -2147483582 )
                {
                  v15 = *(WCHAR *)((char *)v14 + (char *)&pvParam - (char *)psz1);
                  if ( !v15 )
                    break;
                  *v14++ = v15;
                  if ( !--v13 )
                  {
                    --v14;
                    break;
                  }
                }
                v16 = v12;
                *v14 = 0;
                LOWORD(v33[0]) = 0;
                v17 = *(__int64 (__fastcall **)(CDefFolderMenu *, const WCHAR *, unsigned int, unsigned int *, char *, unsigned int))(*(_QWORD *)v8 + 40LL);
                if ( v17 == CDefFolderMenu::GetCommandString )
                  CommandString = CDefFolderMenu::GetCommandString(v8, (const WCHAR *)v12, 4u, 0LL, (char *)v33, 0x41u);
                else
                  CommandString = ((__int64 (__fastcall *)(CDefFolderMenu *, _QWORD, __int64))v17)(v8, v12, 4LL);
                v19 = CommandString;
                if ( CommandString < 0 )
                  goto LABEL_49;
                v19 = 0;
                v20 = psz1;
                v21 = 64LL;
                while ( v21 != -2147483582 )
                {
                  v22 = v20[264];
                  if ( !v22 )
                    break;
                  *v20++ = v22;
                  if ( !--v21 )
                  {
                    --v20;
                    v19 = -2147024774;
                    break;
                  }
                }
                *v20 = 0;
                v23 = v19 == 0;
                if ( v19 < 0 )
                {
LABEL_49:
                  if ( v19 != -2147024774 )
                  {
                    v24 = *(_QWORD *)v8;
                    pszSrc[0] = 0;
                    v19 = (*(__int64 (__fastcall **)(CDefFolderMenu *, __int64, _QWORD, _QWORD, CHAR *, int))(v24 + 40))(
                            v8,
                            v16,
                            0LL,
                            0LL,
                            pszSrc,
                            65);
                    if ( v19 >= 0 )
                      SHAnsiToUnicode(pszSrc, psz1, 64);
                  }
                  v23 = v19 == 0;
                }
                if ( v23 && psz1[0] && !StrCmpIW(psz1, psz2) && v11 != MenuDefaultItem )
                  DeleteMenu(a2, v11--, 0x400u);
                v6 = this;
                v8 = 0LL;
                v7 = a4;
              }
              ++v11;
            }
            while ( v11 < GetMenuItemCount(a2) );
            v9 = i;
          }
        }
      }
    }
    ++v9;
  }
}
