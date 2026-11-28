/*
 * XREFs of ?CShellDriveProps_CreateInstance@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAPEAVCDriveProps@@@Z @ 0x180311E14
 * Callers:
 *     ?CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x180312214 (-CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x1803137CC (-Release@CDriveProps@@QEAAKXZ.c)
 */

__int64 __fastcall CShellDriveProps_CreateInstance(
        struct IShellFolder2 *a1,
        const struct _ITEMID_CHILD *a2,
        struct CDriveProps **a3)
{
  int v6; // edi
  _DWORD *v7; // rax
  _DWORD *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  v8 = v7;
  if ( v7 )
  {
    v7[2] = 1;
    *(_QWORD *)v7 = &CShellDriveProps::`vftable';
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    *((_QWORD *)v8 + 2) = a1;
    ((void (__fastcall *)(struct IShellFolder2 *))a1->lpVtbl->AddRef)(a1);
    v6 = SHILCloneFirst(a2, (struct _ITEMID_CHILD **)v8 + 3);
    if ( v6 < 0 )
      CDriveProps::Release((CDriveProps *)v8);
    else
      *a3 = (struct CDriveProps *)v8;
  }
  return (unsigned int)v6;
}
