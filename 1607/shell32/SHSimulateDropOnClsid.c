/*
 * XREFs of SHSimulateDropOnClsid @ 0x1802A3F30
 * Callers:
 *     ?_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x1802D2FE4 (-_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803834A0 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800C3120 (SHExtCoCreateInstance.c)
 *     ?SHSimulateDropWithSite@@YAJPEAUIDropTarget@@PEAUIDataObject@@KPEBU_POINTL@@PEAKPEAUIUnknown@@@Z @ 0x18019681C (-SHSimulateDropWithSite@@YAJPEAUIDropTarget@@PEAUIDataObject@@KPEBU_POINTL@@PEAKPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHSimulateDropOnClsid(const struct _GUID *a1, int a2, struct IUnknown *a3, struct IDataObject *a4)
{
  int Instance; // ebx
  const struct _POINTL *v7; // r9
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF

  Instance = SHExtCoCreateInstance(a1, 0LL, 0x17u, a2, &GUID_00000122_0000_0000_c000_000000000046, (LPVOID *)&punk);
  if ( Instance >= 0 )
  {
    Instance = SHSimulateDropWithSite(punk, a4, 0, v7, 0LL, a3);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)Instance;
}
