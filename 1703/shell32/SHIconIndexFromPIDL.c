/*
 * XREFs of SHIconIndexFromPIDL @ 0x1800A56D0
 * Callers:
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x18020D254 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 *     ?GetIconOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1802D7FD0 (-GetIconOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     SHGetIconIndexFromPIDL @ 0x1800A595C (SHGetIconIndexFromPIDL.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHIconIndexFromPIDL(struct IShellFolder *a1, __int64 a2, __int64 a3, int *a4)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  lpVtbl = a1->lpVtbl;
  v9 = 0LL;
  ((void (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))lpVtbl->QueryInterface)(
    a1,
    &GUID_000214e5_0000_0000_c000_000000000046,
    &v9);
  v7 = SHGetIconIndexFromPIDL(a1, a4);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return v7;
}
