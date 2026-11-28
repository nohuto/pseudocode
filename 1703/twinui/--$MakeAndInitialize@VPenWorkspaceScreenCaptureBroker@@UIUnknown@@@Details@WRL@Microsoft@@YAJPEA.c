/*
 * XREFs of ??$MakeAndInitialize@VPenWorkspaceScreenCaptureBroker@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18036DCAC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VPenWorkspaceScreenCaptureBroker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18036DF80 (-CreateInstance@-$SimpleClassFactory@VPenWorkspaceScreenCaptureBroker@@$0A@@WRL@Microsoft@@UEAAJ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0PenWorkspaceScreenCaptureBroker@@QEAA@XZ @ 0x18036DE40 (--0PenWorkspaceScreenCaptureBroker@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@PenWorkspaceScreenCaptureBroker@@QEAAJXZ @ 0x18036E35C (-RuntimeClassInitialize@PenWorkspaceScreenCaptureBroker@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenWorkspaceScreenCaptureBroker,IUnknown>(
        IUnknown **ppvObject)
{
  __int64 v2; // rbx
  PenWorkspaceScreenCaptureBroker *v3; // rax
  int v4; // edi
  __int64 v5; // rax
  PenWorkspaceScreenCaptureBroker *v6; // rcx

  *ppvObject = 0LL;
  v2 = 0LL;
  v3 = (PenWorkspaceScreenCaptureBroker *)operator new(0x38uLL, &std::nothrow);
  if ( v3 )
  {
    PenWorkspaceScreenCaptureBroker::PenWorkspaceScreenCaptureBroker(v3);
    v2 = v5;
    v4 = PenWorkspaceScreenCaptureBroker::RuntimeClassInitialize(v6);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, IUnknown **))v2)(
             v2,
             &GUID_00000000_0000_0000_c000_000000000046,
             ppvObject);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v4;
}
