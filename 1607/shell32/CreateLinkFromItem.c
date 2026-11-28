/*
 * XREFs of CreateLinkFromItem @ 0x180451794
 * Callers:
 *     ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z @ 0x180492A10 (-SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?s_GetShellLinkAndRelativeNameFromItem@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18056B864 (-s_GetShellLinkAndRelativeNameFromItem@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG2.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SetLinkFlags @ 0x180451B58 (SetLinkFlags.c)
 */

__int64 __fastcall CreateLinkFromItem(
        __int64 a1,
        IUnknown *a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        _QWORD *a6)
{
  HRESULT v9; // ebx
  void *ppv; // [rsp+30h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-40h] BYREF

  *a6 = 0LL;
  v9 = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, &ppv);
  if ( v9 >= 0 )
  {
    if ( a4 )
      v9 = SetLinkFlags(ppv, a3, a4);
    if ( v9 >= 0 )
    {
      ppidl = 0LL;
      v9 = SHGetIDListFromObject(a2, &ppidl);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST))(*(_QWORD *)ppv + 40LL))(ppv, ppidl);
        if ( v9 >= 0 )
          v9 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))ppv)(
                 ppv,
                 &GUID_000214f9_0000_0000_c000_000000000046,
                 a6);
        CoTaskMemFree(ppidl);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v9;
}
