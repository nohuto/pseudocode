/*
 * XREFs of ?GetAccessibleObject@BadgeWindowController@@UEAAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18023CAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?BadgeWindowAcc_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180240BB4 (-BadgeWindowAcc_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall BadgeWindowController::GetAccessibleObject(
        BadgeWindowController *this,
        HWND__ *badgeWindow,
        IRawElementProviderSimple **accessibleObject)
{
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> > *p_m_sharedActivityData; // rdi
  const _GUID *v6; // rdx
  HRESULT Instance; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *accessibleObject = 0LL;
  p_m_sharedActivityData = &this->m_dragActivity.m_sharedActivityData;
  if ( this->m_dragActivity.m_sharedActivityData.m_pCopy
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_m_sharedActivityData),
        Instance = BadgeWindowAcc_CreateInstance(badgeWindow, v6, (void **)&p_m_sharedActivityData->m_pCopy),
        v8 = Instance,
        Instance >= 0) )
  {
    v9 = (**(__int64 (__fastcall ***)(wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *, GUID *, IRawElementProviderSimple **))p_m_sharedActivityData->m_pCopy)(
           p_m_sharedActivityData->m_pCopy,
           &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
           accessibleObject);
    v8 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1F2u,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1F0u,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      Instance);
  }
  return v8;
}
