/*
 * XREFs of ?_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x180146480
 * Callers:
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x180146868 (-_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1801465B0 (-_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLIShellFolder::_GetPidlName(struct IShellFolder **this, const struct _ITEMID_CHILD *a2, char *a3)
{
  int DisplayNameForAddressBar; // edi
  WCHAR *v6; // rsi
  int v7; // eax
  __int64 v8; // rax
  char *v9; // rcx
  __int64 v10; // rcx
  unsigned __int16 *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  char *v14; // rcx
  unsigned __int16 v15; // r8
  unsigned int v17; // [rsp+20h] [rbp-258h]
  WCHAR psz1[264]; // [rsp+30h] [rbp-248h] BYREF

  DisplayNameForAddressBar = CACLIShellFolder::_GetDisplayNameForAddressBar(
                               (CACLIShellFolder *)this,
                               this[8],
                               a2,
                               psz1,
                               v17);
  if ( DisplayNameForAddressBar >= 0 )
  {
    *(_WORD *)a3 = 0;
    if ( *((_DWORD *)this + 22) )
    {
      if ( !*((_DWORD *)this + 156) )
      {
        v6 = (WCHAR *)this + 46;
        v7 = lstrlenW(v6);
        if ( StrCmpNIW(psz1, v6, v7) || psz1[0] != 92 || psz1[1] != 92 )
          DisplayNameForAddressBar = StringCchCopyW(a3, 520LL, (char *)v6);
      }
    }
    if ( DisplayNameForAddressBar >= 0 )
    {
      v8 = 520LL;
      v9 = a3;
      do
      {
        if ( !*(_WORD *)v9 )
          break;
        v9 += 2;
        --v8;
      }
      while ( v8 );
      if ( v8 )
      {
        DisplayNameForAddressBar = 0;
        v10 = 520 - v8;
        v11 = (unsigned __int16 *)&a3[2 * (520 - v8)];
        v12 = 520 - v10;
        if ( 520 == v10 )
          goto LABEL_19;
        v13 = 2147483646LL;
        v14 = (char *)((char *)psz1 - (char *)v11);
        do
        {
          if ( !v13 )
            break;
          v15 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v14);
          if ( !v15 )
            break;
          *v11 = v15;
          --v13;
          ++v11;
          --v12;
        }
        while ( v12 );
        if ( !v12 )
        {
LABEL_19:
          --v11;
          DisplayNameForAddressBar = -2147024774;
        }
        *v11 = 0;
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
  }
  return (unsigned int)DisplayNameForAddressBar;
}
