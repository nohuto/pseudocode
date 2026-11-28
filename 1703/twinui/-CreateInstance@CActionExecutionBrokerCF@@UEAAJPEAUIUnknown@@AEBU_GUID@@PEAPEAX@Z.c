/*
 * XREFs of ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180190E40
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800733A8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180185138 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_180185138.c)
 *     ??$MakeAndInitialize@VCActionExecutionBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBroker@@@Z @ 0x18019044C (--$MakeAndInitialize@VCActionExecutionBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecut.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x180191108 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CActionExecutionBrokerCF::CreateInstance(
        CActionExecutionBrokerCF *this,
        IUnknown *pUnkOuter,
        const _GUID *riid,
        void **ppvObject)
{
  signed int CanCastTo; // ebx
  AgileGitPtr *p_gpExecBroker; // rbp
  __int64 v8; // rdx
  const _GUID *v9; // rcx
  void *v10; // r8
  const _GUID *v11; // rcx
  __int64 v12; // r8
  bool *v13; // r9
  Microsoft::WRL::ComPtr<CActionExecutionBroker> spExecBroker; // [rsp+38h] [rbp+10h] BYREF

  *ppvObject = 0LL;
  CanCastTo = pUnkOuter != 0LL ? 0x80040110 : 0;
  if ( !pUnkOuter )
  {
    p_gpExecBroker = &this->_gpExecBroker;
    if ( this->_gpExecBroker._spAgileReference.ptr_ )
      return (unsigned int)AgileGitPtr::CopyLocal(&this->_gpExecBroker, riid, ppvObject);
    spExecBroker.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&spExecBroker);
    CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBroker,CActionExecutionBroker>(&spExecBroker.ptr_);
    if ( CanCastTo >= 0 )
    {
      CanCastTo = AgileGitPtr::Initialize(
                    p_gpExecBroker,
                    v8,
                    &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
                    (IUnknown *)((__int64)&spExecBroker.ptr_->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> & -(__int64)(spExecBroker.ptr_ != 0LL)));
      if ( CanCastTo >= 0 )
      {
        *ppvObject = 0LL;
        if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
          || InlineIsEqualGUID(v9, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
        {
          *ppvObject = v10;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
          CanCastTo = 0;
          goto LABEL_13;
        }
        if ( InlineIsEqualGUID(v11, &GUID_515fed51_6f4d_45cb_845f_148f7765e829) )
        {
          *ppvObject = (void *)v12;
          CanCastTo = 0;
LABEL_11:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppvObject + 8LL))(*ppvObject);
          goto LABEL_13;
        }
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil> >,1,0> *)(v12 + 8),
                      riid,
                      ppvObject,
                      v13);
        if ( CanCastTo >= 0 )
          goto LABEL_11;
      }
    }
LABEL_13:
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&spExecBroker);
  }
  return (unsigned int)CanCastTo;
}
