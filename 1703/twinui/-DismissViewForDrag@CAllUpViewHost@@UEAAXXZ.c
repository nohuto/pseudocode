/*
 * XREFs of ?DismissViewForDrag@CAllUpViewHost@@UEAAXXZ @ 0x180319320
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIDismissAnimationController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803177C4 (--$As@UIDismissAnimationController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBA.c)
 *     ??$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@P8IDismissAnimationController@@EAAXXZ@Z @ 0x18031783C (--$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV-$ComPtr.c)
 */

void __fastcall CAllUpViewHost::DismissViewForDrag(CAllUpViewHost *this)
{
  unsigned int glyphPointSize; // eax
  HRESULT v2; // eax
  void (__fastcall *v3)(IDismissAnimationController *); // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDismissAnimationController> spController; // [rsp+30h] [rbp+8h] BYREF

  glyphPointSize = this->_config.desktopMetrics.closeButtonMetrics.glyphPointSize;
  if ( glyphPointSize == 3 )
  {
    this->_config.desktopMetrics.closeButtonMetrics.glyphPointSize = 1;
  }
  else if ( glyphPointSize == 4 )
  {
    spController.ptr_ = 0LL;
    this->_config.desktopMetrics.closeButtonMetrics.glyphPointSize = 2;
    v2 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<IDismissAnimationController>(
           (Microsoft::WRL::ComPtr<IMultitaskingViewController> *)&this->_spMTVManager,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDismissAnimationController> >)&spController);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x2F3u, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v2);
    AsyncControllerHelpers::CallControllerAsync<IDismissAnimationController,>(&spController, v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spController);
  }
}
