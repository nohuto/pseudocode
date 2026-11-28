/*
 * XREFs of ?GetPhysicalChromeOffsets@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@PEAUtagRECT@@@Z @ 0x1803DE740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@Z @ 0x1800263D4 (-GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@.c)
 *     ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180026748 (-EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WindowSizeConverter::GetPhysicalChromeOffsets(
        WindowSizeConverter *this,
        IImmersiveMonitor *monitor,
        tagRECT *chromeOffsets)
{
  WindowSizeConverter *v5; // rsi
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT FrameForMonitor; // eax
  unsigned int v9; // edx
  IApplicationFrame *ptr; // rbx
  HRESULT v11; // eax
  unsigned int v12; // edx
  HRESULT v13; // eax
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrameTitleBar> titleBar; // [rsp+70h] [rbp+30h] BYREF

  *chromeOffsets = 0uLL;
  v5 = (WindowSizeConverter *)((char *)this - 88);
  v6 = WindowSizeConverter::EnsureEntry((WindowSizeConverter *)((char *)this - 88), monitor);
  v7 = v6;
  if ( v6 >= 0 )
  {
    frame.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
    FrameForMonitor = WindowSizeConverter::GetFrameForMonitor(v5, monitor, &frame.ptr_);
    v7 = FrameForMonitor;
    if ( FrameForMonitor < 0 )
    {
      v9 = 335;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
        FrameForMonitor);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
      return v7;
    }
    FrameForMonitor = frame.ptr_->SetChromeOptions(frame.ptr_, AFCO_ALL, AFCO_HAS_CHROME);
    v7 = FrameForMonitor;
    if ( FrameForMonitor < 0 )
    {
      v9 = 336;
      goto LABEL_7;
    }
    titleBar.ptr_ = 0LL;
    ptr = frame.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&titleBar);
    v11 = ptr->GetTitleBar(ptr, &titleBar.ptr_);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v11 = titleBar.ptr_->SetShowOptions(titleBar.ptr_, TBSO_OVERLAY, TBSO_NONE);
      v7 = v11;
      if ( v11 >= 0 )
      {
        v11 = titleBar.ptr_->SetIsVisible(titleBar.ptr_, 1);
        v7 = v11;
        if ( v11 >= 0 )
        {
          v13 = frame.ptr_->GetChromeOffsets(frame.ptr_, chromeOffsets);
          v7 = v13;
          if ( v13 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x158u,
              "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
              v13);
          goto LABEL_17;
        }
        v12 = 341;
      }
      else
      {
        v12 = 340;
      }
    }
    else
    {
      v12 = 339;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v11);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&titleBar);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x149u,
    "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
    v6);
  return v7;
}
