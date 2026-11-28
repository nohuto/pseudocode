/*
 * XREFs of ??$MakeAndInitialize@VCStartMenuFolderViewCB@@UIShellFolderViewCB@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolderViewCB@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E9090
 * Callers:
 *     ?_CreateViewObject@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEAUIShellFolder@@PEAPEAX@Z @ 0x1803EA87C (-_CreateViewObject@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEAUIShellFolder@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1802DD904 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??0CStartMenuFolderViewCB@@QEAA@XZ @ 0x1803E9198 (--0CStartMenuFolderViewCB@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CStartMenuFolderViewCB,IShellFolderViewCB,_ITEMIDLIST_ABSOLUTE * const &>(
        _QWORD *a1,
        const ITEMIDLIST **a2)
{
  CStartMenuFolderViewCB *v4; // rbx
  void *v5; // rax
  int v6; // edi
  CStartMenuFolderViewCB *v7; // rax
  const ITEMIDLIST *v8; // rcx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  if ( v5 )
  {
    v7 = CStartMenuFolderViewCB::CStartMenuFolderViewCB((CStartMenuFolderViewCB *)v5);
    v8 = *a2;
    v4 = v7;
    v10 = 0LL;
    v6 = SHILClone(v8, (struct _ITEMIDLIST_RELATIVE **)v7 + 3);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CStartMenuFolderViewCB *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
             a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  if ( v4 )
    (*(void (__fastcall **)(CStartMenuFolderViewCB *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}
