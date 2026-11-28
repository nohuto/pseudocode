/*
 * XREFs of ?_IsThereAnyLink@@YA_NPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z @ 0x180226B50
 * Callers:
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x180223CE8 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z @ 0x180225EA4 (-_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z.c)
 *     ?_IsLink@@YA_NPEAUIShellItem@@@Z @ 0x180226B0C (-_IsLink@@YA_NPEAUIShellItem@@@Z.c)
 */

bool __fastcall _IsThereAnyLink(__int64 *a1, int a2)
{
  bool IsLink; // bl
  int ItemCountWithOption; // esi
  unsigned int i; // edi
  __int64 v6; // rax
  unsigned int v8; // [rsp+20h] [rbp-38h] BYREF
  struct IShellItem *v9; // [rsp+28h] [rbp-30h] BYREF

  IsLink = 0;
  ItemCountWithOption = _GetItemCountWithOption((__int64)a1, a2, &v8);
  if ( ItemCountWithOption >= 0 )
  {
    for ( i = 0; i < v8; ++i )
    {
      if ( ItemCountWithOption < 0 || IsLink )
        break;
      v6 = *a1;
      v9 = 0LL;
      ItemCountWithOption = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct IShellItem **))(v6 + 64))(a1, i, &v9);
      if ( ItemCountWithOption >= 0 )
        IsLink = _IsLink(v9);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
    }
  }
  return IsLink;
}
