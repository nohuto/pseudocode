/*
 * XREFs of _lambda_7bb23ce5da3950e986819d58605c81e4_::operator() @ 0x180285D18
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7bb23ce5da3950e986819d58605c81e4_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180286B20 (-Run@-$CTaskWrapper@V_lambda_7bb23ce5da3950e986819d58605c81e4_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180028FD8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CEB00 (-InternalRelease@-$ComPtr@VPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVCAppCrusherCloseRequestedEventArgs@@AEA_N$$QEAPEAUIApplicationView@@@Z @ 0x180285714 (--$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@@Details.c)
 */

__int64 __fastcall lambda_7bb23ce5da3950e986819d58605c81e4_::operator()(AgileGitPtr *this)
{
  IUnknown *v1; // rax
  __int64 v3; // rbx
  int v4; // ebx
  _QWORD Parameter[4]; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *pUnk; // [rsp+80h] [rbp+20h] BYREF
  CAppCrusherCloseRequestedEventArgs *v8; // [rsp+88h] [rbp+28h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 1);
  v8 = 0LL;
  pUnk = v1;
  Microsoft::WRL::ComPtr<PrivilegedWindowOwnershipOperations>::InternalRelease((__int64 *)&v8);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CAppCrusherCloseRequestedEventArgs,CAppCrusherCloseRequestedEventArgs,bool &,IApplicationView *>(
              &v8,
              (char *)this + 25,
              (__int64 *)&pUnk) >= 0 )
  {
    CRPCTimeout::CRPCTimeout(Parameter, 0x64u);
    pUnk = 0LL;
    v3 = *((_QWORD *)this + 2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 136LL))(v3, 1LL);
    if ( v4 >= 0 )
    {
      if ( *((_BYTE *)this + 25) )
        CoAllowSetForegroundWindow(pUnk, 0LL);
      v4 = ((__int64 (__fastcall *)(IUnknown *, CAppCrusherCloseRequestedEventArgs *))pUnk->__vftable[1].QueryInterface)(
             pUnk,
             v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v4 < 0 && *((_BYTE *)this + 24) )
    {
      pUnk = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pUnk);
      if ( (int)AgileGitPtr::CopyLocal(this, &GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883, (void **)&pUnk) >= 0 )
        ((void (__fastcall *)(IUnknown *, _QWORD, __int64))pUnk->__vftable[1].AddRef)(pUnk, *((_QWORD *)this + 2), 8LL);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pUnk);
    }
  }
  return Microsoft::WRL::ComPtr<PrivilegedWindowOwnershipOperations>::InternalRelease((__int64 *)&v8);
}
