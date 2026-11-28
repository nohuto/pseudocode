/*
 * XREFs of ?GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z @ 0x1802D7E7C
 * Callers:
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1802DEC84 (-_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewInfo::GetFrameRect(ViewInfo *this, tagRECT *pFrameWindowRect)
{
  IApplicationFrameWrapper *ptr; // rbx
  unsigned int LastError; // ebx
  HRESULT v6; // eax
  unsigned int v7; // edx
  const char *v8; // r9
  Microsoft::WRL::ComPtr<IApplicationFrame> applicationFrame; // [rsp+20h] [rbp-50h] BYREF
  HWND__ *frameWindow[3]; // [rsp+28h] [rbp-48h] BYREF
  tagRECT mapedWindowRect; // [rsp+40h] [rbp-30h] BYREF
  tagRECT hostedRect; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  frameWindow[1] = (HWND__ *)-2LL;
  SetRectEmpty(pFrameWindowRect);
  ptr = this->appFrameWrapper.ptr_;
  if ( ptr )
  {
    applicationFrame.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&applicationFrame);
    v6 = ptr->GetFrame(ptr, &applicationFrame.ptr_);
    LastError = v6;
    if ( v6 >= 0 )
    {
      v6 = applicationFrame.ptr_->GetFrameWindow(applicationFrame.ptr_, frameWindow);
      LastError = v6;
      if ( v6 >= 0 )
      {
        v6 = this->appFrameWrapper.ptr_->GetHostedRect(this->appFrameWrapper.ptr_, &hostedRect);
        LastError = v6;
        if ( v6 >= 0 )
        {
          mapedWindowRect = hostedRect;
          if ( MapWindowPoints(frameWindow[0], 0LL, (LPPOINT)&mapedWindowRect, 2u) || !GetLastError() )
          {
            *pFrameWindowRect = mapedWindowRect;
            LastError = 0;
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          0x90u,
                          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                          v8);
          }
          goto LABEL_14;
        }
        v7 = 139;
      }
      else
      {
        v7 = 136;
      }
    }
    else
    {
      v7 = 133;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v6);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&applicationFrame);
    return LastError;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x82u,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    -2147418113);
  return LastError;
}
