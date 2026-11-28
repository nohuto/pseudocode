/*
 * XREFs of _lambda_1652958c05d4486f35bd3721a23258a7_::operator() @ 0x18036238C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_1652958c05d4486f35bd3721a23258a7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180363640 (-Run@-$CTaskWrapper@V_lambda_1652958c05d4486f35bd3721a23258a7_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180028FD8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_1652958c05d4486f35bd3721a23258a7_::operator()(unsigned int *a1)
{
  _QWORD Parameter[4]; // [rsp+38h] [rbp-20h] BYREF
  IUnknown *pUnk; // [rsp+60h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(Parameter, a1[2]);
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pUnk);
  if ( (*(int (__fastcall **)(_QWORD, GUID *, GUID *, IUnknown **))(**(_QWORD **)a1 + 24LL))(
         *(_QWORD *)a1,
         &IID_IRealmActivationHistory,
         &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
         &pUnk) >= 0 )
  {
    CoAllowSetForegroundWindow(pUnk, 0LL);
    ((void (__fastcall *)(IUnknown *, __int64))pUnk->__vftable[1].QueryInterface)(pUnk, 0xFFFFLL);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pUnk);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
