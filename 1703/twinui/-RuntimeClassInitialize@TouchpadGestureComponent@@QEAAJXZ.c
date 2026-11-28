/*
 * XREFs of ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x180097F7C
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800A1080 (--$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180077CFC (-InternalRelease@-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180097D90 (-TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800B6954 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall TouchpadGestureComponent::RuntimeClassInitialize(TouchpadGestureComponent *this)
{
  Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager> *p_m_touchpadSettingsManager; // rbx
  const _GUID *v3; // rcx
  CCriticalFailureHandler *v4; // r9
  CCriticalFailureHandler *v5; // r9
  unsigned int v7; // ebx
  unsigned int v8; // edx
  unsigned __int64 *v9; // [rsp+28h] [rbp-40h]
  unsigned __int64 *v10; // [rsp+28h] [rbp-40h]
  HRESULT __hrRet; // [rsp+30h] [rbp-38h] BYREF
  CImmersiveShellComponent::ISC_SERVICE touchpadGestureComponentServices[1]; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  p_m_touchpadSettingsManager = &this->m_touchpadSettingsManager;
  Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease(&this->m_touchpadSettingsManager);
  __hrRet = TouchpadSettingsManager_CreateInstance(v3, (void **)&p_m_touchpadSettingsManager->ptr_);
  if ( CRVPrivate::_VerifyCriticalResult(
         &__hrRet,
         L"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
         0x28u,
         v4,
         0LL,
         v9) )
  {
    touchpadGestureComponentServices[0].punk = p_m_touchpadSettingsManager->ptr_;
    touchpadGestureComponentServices[0].guidService = *(_GUID *)&SID_TouchpadSettingsManager.Revision;
    *(_QWORD *)&touchpadGestureComponentServices[0].dwCookie = 0LL;
    __hrRet = CImmersiveShellComponent::RegisterServiceInformation(
                &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
                (__int64)touchpadGestureComponentServices,
                1uLL);
    if ( CRVPrivate::_VerifyCriticalResult(
           &__hrRet,
           L"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
           0x2Fu,
           v5,
           0LL,
           v10) )
    {
      return 0LL;
    }
    v7 = __hrRet;
    if ( __hrRet < 0 )
    {
      v8 = 47;
      goto LABEL_6;
    }
  }
  else
  {
    v7 = __hrRet;
    if ( __hrRet < 0 )
    {
      v8 = 40;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
        v7);
    }
  }
  return v7;
}
