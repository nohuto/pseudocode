/*
 * XREFs of ??$MakeAndInitialize@VPenWorkspaceScreenCaptureBroker@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180454870
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VPenWorkspaceScreenCaptureBroker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180454AF0 (-CreateInstance@-$SimpleClassFactory@VPenWorkspaceScreenCaptureBroker@@$0A@@WRL@Microsoft@@UEAAJ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0PenWorkspaceScreenCaptureBroker@@QEAA@XZ @ 0x1804549E4 (--0PenWorkspaceScreenCaptureBroker@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@PenWorkspaceScreenCaptureBroker@@QEAAJXZ @ 0x180454D9C (-RuntimeClassInitialize@PenWorkspaceScreenCaptureBroker@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenWorkspaceScreenCaptureBroker,IUnknown>(_QWORD *a1)
{
  PenWorkspaceScreenCaptureBroker *v2; // rbx
  void *v3; // rax
  int v4; // edi
  PenWorkspaceScreenCaptureBroker *v5; // rcx
  void *v7; // [rsp+40h] [rbp+8h] BYREF
  PenWorkspaceScreenCaptureBroker *v8; // [rsp+48h] [rbp+10h]

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v2 = PenWorkspaceScreenCaptureBroker::PenWorkspaceScreenCaptureBroker((PenWorkspaceScreenCaptureBroker *)v3);
    v8 = v2;
    v7 = 0LL;
    v4 = PenWorkspaceScreenCaptureBroker::RuntimeClassInitialize(v5);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(PenWorkspaceScreenCaptureBroker *, GUID *, _QWORD *))v2)(
             v2,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
    (*(void (__fastcall **)(PenWorkspaceScreenCaptureBroker *))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v4;
}
