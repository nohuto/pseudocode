/*
 * XREFs of ??$MakeAndInitialize@VCAppsFolderEnumIDList@@UIEnumIDList@@QEAVCAppsFolder@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEBQEAVCAppsFolder@@AEAK@Z @ 0x1803E8FCC
 * Callers:
 *     ?EnumObjects@CAppsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803E96B0 (-EnumObjects@CAppsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CAppsFolderEnumIDList@@QEAA@XZ @ 0x1803E9140 (--0CAppsFolderEnumIDList@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAppsFolderEnumIDList@@QEAAJPEAVCAppsFolder@@K@Z @ 0x1803EA234 (-RuntimeClassInitialize@CAppsFolderEnumIDList@@QEAAJPEAVCAppsFolder@@K@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppsFolderEnumIDList,IEnumIDList,CAppsFolder * const,unsigned long &>(
        _QWORD *a1,
        struct CAppsFolder **a2,
        unsigned int *a3)
{
  CAppsFolderEnumIDList *v5; // rbx
  void *v7; // rax
  int v8; // edi
  CAppsFolderEnumIDList *v9; // rax
  unsigned int v10; // r8d
  struct CAppsFolder *v11; // rdx
  void *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v7;
  if ( v7 )
  {
    v9 = CAppsFolderEnumIDList::CAppsFolderEnumIDList((CAppsFolderEnumIDList *)v7);
    v10 = *a3;
    v11 = *a2;
    v5 = v9;
    v13 = 0LL;
    v8 = CAppsFolderEnumIDList::RuntimeClassInitialize(v9, v11, v10);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(CAppsFolderEnumIDList *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_000214f2_0000_0000_c000_000000000046,
             a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v13);
  if ( v5 )
    (*(void (__fastcall **)(CAppsFolderEnumIDList *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v8;
}
