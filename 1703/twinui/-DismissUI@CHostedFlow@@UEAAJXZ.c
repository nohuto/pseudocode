/*
 * XREFs of ?DismissUI@CHostedFlow@@UEAAJXZ @ 0x180192DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___ @ 0x180192834 (DirectUI--SimpleTimer--SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180193CBC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

__int64 __fastcall CHostedFlow::DismissUI(CHostedFlow *this)
{
  int v1; // ebx
  AgileGitPtr *p_gpActivationInfo; // rdi
  int ptr; // xmm6_4
  int ptr_high; // eax
  int v6; // xmm1_4
  int v8; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v9[5]; // [rsp+24h] [rbp-3Ch] BYREF
  void (__fastcall *v10)(GMA_ACTIONINFO *); // [rsp+38h] [rbp-28h]
  AgileGitPtr *v11; // [rsp+40h] [rbp-20h]
  Microsoft::WRL::ComPtr<IPopupBase> spTargetPopupBase; // [rsp+70h] [rbp+10h] BYREF

  v1 = 0;
  p_gpActivationInfo = &this->_gpActivationInfo;
  if ( !this->_gpActivationInfo._spAgileReference.ptr_ )
  {
    spTargetPopupBase.ptr_ = (IPopupBase *)&this[-1]._spBridgeWindow;
    DirectUI::SimpleTimer::SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___(
      (const CHostedFlow::DismissUI::__l5::<lambda_2b54c32d369f77161af62eef30da25f4> *)p_gpActivationInfo,
      &spTargetPopupBase.ptr_);
    spTargetPopupBase.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetPopupBase);
    v1 = AgileGitPtr::CopyLocal(
           (AgileGitPtr *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::Nil>,1,0>,
           &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
           (void **)&spTargetPopupBase.ptr_);
    if ( v1 >= 0 )
      v1 = spTargetPopupBase.ptr_->Hide(spTargetPopupBase.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetPopupBase);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer, __int64))(*(_QWORD *)this->refCount_.refCount + 112LL))(
             this->refCount_,
             1LL);
      if ( v1 >= 0 )
      {
        ptr = (int)p_gpActivationInfo[2]._spAgileReference.ptr_;
        DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)p_gpActivationInfo);
        v8 = 40;
        memset_0(v9, 0, 0x24uLL);
        ptr_high = HIDWORD(p_gpActivationInfo[2]._spAgileReference.ptr_);
        v6 = (int)p_gpActivationInfo[2]._spAgileReference.ptr_;
        v9[4] = -1;
        v9[3] = ptr_high;
        v10 = DirectUI::SimpleTimer::s_ActionCallback;
        v9[0] = ptr;
        v9[1] = 0;
        v9[2] = v6;
        v11 = p_gpActivationInfo;
        p_gpActivationInfo->_spAgileReference.ptr_ = (IAgileReference *)CreateAction(&v8);
      }
    }
  }
  return (unsigned int)v1;
}
