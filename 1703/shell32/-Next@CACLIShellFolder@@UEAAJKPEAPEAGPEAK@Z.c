/*
 * XREFs of ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x1800F0B80
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800F011C (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x1800F0770 (-_TryNextPath@CACLIShellFolder@@AEAAJXZ.c)
 *     ?_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1800F0A84 (-_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x1802E3744 (-_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 */

__int64 __fastcall CACLIShellFolder::Next(CACLIShellFolder *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  __int64 v7; // rcx
  signed int DisplayNameForAddressBar; // ebx
  int v9; // eax
  __int64 v10; // rcx
  WCHAR *v11; // rax
  __int64 v12; // rdx
  WCHAR *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  char *v16; // r9
  WCHAR v17; // dx
  bool v18; // zf
  __int64 v19; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v24[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR psz1[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR psz[520]; // [rsp+260h] [rbp+160h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( a2 )
  {
    *a3 = 0LL;
    if ( (*((_BYTE *)this + 628) & 0x40) != 0 && !CACLIShellFolder::_NextNamespaceExtension(this, psz, (unsigned int)a3) )
    {
LABEL_34:
      DisplayNameForAddressBar = SHStrDupW(psz, a3);
      if ( !DisplayNameForAddressBar )
      {
        if ( a4 )
          *a4 = 1;
      }
      return (unsigned int)DisplayNameForAddressBar;
    }
    if ( !*((_QWORD *)this + 7) )
    {
      CACLIShellFolder::_TryNextPath(this);
      if ( !*((_QWORD *)this + 7) )
        return 1;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        v7 = *((_QWORD *)this + 7);
        v24[0] = 0;
        DisplayNameForAddressBar = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, _DWORD *))(*(_QWORD *)v7 + 24LL))(
                                     v7,
                                     1LL,
                                     &pv,
                                     v24);
        if ( !DisplayNameForAddressBar )
          break;
LABEL_38:
        if ( (unsigned int)CACLIShellFolder::_TryNextPath(this) )
          return (unsigned int)DisplayNameForAddressBar;
      }
      DisplayNameForAddressBar = CACLIShellFolder::_GetDisplayNameForAddressBar(
                                   this,
                                   *((struct IShellFolder **)this + 8),
                                   (const ITEMIDLIST *)pv,
                                   psz1);
      if ( DisplayNameForAddressBar >= 0 )
      {
        psz[0] = 0;
        if ( *((_DWORD *)this + 22) )
        {
          if ( !*((_DWORD *)this + 156) )
          {
            v9 = lstrlenW((LPCWSTR)this + 46);
            if ( StrCmpNIW(psz1, (PCWSTR)this + 46, v9) || psz1[0] != 92 || psz1[1] != 92 )
              DisplayNameForAddressBar = StringCchCopyW((char *)psz, 520LL, (char *)this + 92);
          }
        }
        if ( DisplayNameForAddressBar < 0 )
          goto LABEL_32;
        v10 = 520LL;
        v11 = psz;
        do
        {
          if ( !*v11 )
            break;
          ++v11;
          --v10;
        }
        while ( v10 );
        DisplayNameForAddressBar = v10 == 0 ? 0x80070057 : 0;
        v12 = v10 ? 520 - v10 : 0LL;
        if ( !v10 )
          goto LABEL_32;
        v13 = &psz[v12];
        DisplayNameForAddressBar = 0;
        v14 = 520 - v12;
        if ( v12 == 520 )
          goto LABEL_49;
        v15 = 2147483646LL;
        v16 = (char *)((char *)psz1 - (char *)v13);
        do
        {
          if ( !v15 )
            break;
          v17 = *(WCHAR *)((char *)v13 + (_QWORD)v16);
          if ( !v17 )
            break;
          *v13 = v17;
          --v15;
          ++v13;
          --v14;
        }
        while ( v14 );
        if ( !v14 )
        {
LABEL_49:
          --v13;
          DisplayNameForAddressBar = -2147024774;
        }
        *v13 = 0;
      }
      if ( DisplayNameForAddressBar >= 0 )
      {
        v18 = (*((_BYTE *)this + 628) & 0x30) == 0;
        DisplayNameForAddressBar = 0;
        v22 = pv;
        if ( !v18 )
        {
          v19 = *((_QWORD *)this + 8);
          v23 = 1879048192;
          DisplayNameForAddressBar = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v19 + 72LL))(
                                       v19,
                                       1LL,
                                       &v22,
                                       &v23);
          if ( DisplayNameForAddressBar >= 0 )
          {
            if ( (v23 & 0x50000000) != 0 )
            {
              if ( (v23 & 0x20000000) == 0 && (*((_BYTE *)this + 628) & 0x20) != 0 )
                DisplayNameForAddressBar = -2147467259;
            }
            else
            {
              DisplayNameForAddressBar = -2147467259;
            }
          }
        }
      }
LABEL_32:
      CoTaskMemFree(pv);
      if ( DisplayNameForAddressBar >= 0 )
      {
        if ( !DisplayNameForAddressBar )
          goto LABEL_34;
        goto LABEL_38;
      }
    }
  }
  return 0LL;
}
