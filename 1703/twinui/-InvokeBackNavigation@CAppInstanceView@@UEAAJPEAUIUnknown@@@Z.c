/*
 * XREFs of ?InvokeBackNavigation@CAppInstanceView@@UEAAJPEAUIUnknown@@@Z @ 0x180382620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x18037A770 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::InvokeBackNavigation(CAppInstanceView *this, IUnknown *handler)
{
  unsigned __int64 *p_celemCapacity; // rcx
  unsigned int v4; // ebx
  HRESULT v5; // eax
  unsigned int v6; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame> frame; // [rsp+40h] [rbp+8h] BYREF

  p_celemCapacity = &this->_itemIdsSelected._celemCapacity;
  if ( *p_celemCapacity )
  {
    frame.ptr_ = 0LL;
    v5 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
           (Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> *)p_celemCapacity,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame> >)&frame);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = frame.ptr_->InvokeBackNavigation(frame.ptr_, handler);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 1833;
    }
    else
    {
      v6 = 1832;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v6, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v5);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
    return v4;
  }
  v4 = -2147023728;
  wil::details::in1diag3::Return_Hr(retaddr, 0x725u, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", -2147023728);
  return v4;
}
