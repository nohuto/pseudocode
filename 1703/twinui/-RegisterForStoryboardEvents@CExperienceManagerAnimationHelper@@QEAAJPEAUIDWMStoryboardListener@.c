/*
 * XREFs of ?RegisterForStoryboardEvents@CExperienceManagerAnimationHelper@@QEAAJPEAUIDWMStoryboardListener@@@Z @ 0x180099E68
 * Callers:
 *     ??0CStartExperienceManager@@QEAA@XZ @ 0x180041E1C (--0CStartExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopDefaultForegroundHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180076848 (-InternalRelease@-$ComPtr@VCVirtualDesktopDefaultForegroundHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VDummyWindow@CExperienceManagerAnimationHelper@@V12@AEAPEAUIDWMStoryboardListener@@@Details@WRL@Microsoft@@YAJPEAPEAVDummyWindow@CExperienceManagerAnimationHelper@@AEAPEAUIDWMStoryboardListener@@@Z @ 0x180099EA4 (--$MakeAndInitialize@VDummyWindow@CExperienceManagerAnimationHelper@@V12@AEAPEAUIDWMStoryboardLi.c)
 */

__int64 __fastcall CExperienceManagerAnimationHelper::RegisterForStoryboardEvents(
        CExperienceManagerAnimationHelper *this,
        IDWMStoryboardListener *listener)
{
  Microsoft::WRL::ComPtr<CExperienceManagerAnimationHelper::DummyWindow> *p_m_dummyWindowDWMListener; // rbx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IDWMStoryboardListener *arg1; // [rsp+38h] [rbp+10h] BYREF

  arg1 = listener;
  p_m_dummyWindowDWMListener = &this->m_dummyWindowDWMListener;
  if ( this->m_dummyWindowDWMListener.ptr_ )
    return 0LL;
  Microsoft::WRL::ComPtr<CVirtualDesktopDefaultForegroundHandler>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopSwitchAnimator> *)&this->m_dummyWindowDWMListener);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CExperienceManagerAnimationHelper::DummyWindow,CExperienceManagerAnimationHelper::DummyWindow,IDWMStoryboardListener * &>(
         &p_m_dummyWindowDWMListener->ptr_,
         &arg1);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xAAu,
    "shell\\twinui\\experiencemanagers\\corelib\\experiencemanageranimationhelper.cpp",
    v3);
  return v4;
}
