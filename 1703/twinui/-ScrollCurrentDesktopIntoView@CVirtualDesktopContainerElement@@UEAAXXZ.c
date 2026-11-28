/*
 * XREFs of ?ScrollCurrentDesktopIntoView@CVirtualDesktopContainerElement@@UEAAXXZ @ 0x18033D7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIScrollViewer@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9A2C (--$As@UIScrollViewer@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopContainerElement::ScrollCurrentDesktopIntoView(CVirtualDesktopContainerElement *this)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *p_pressedMetrics; // rcx
  HRESULT v3; // eax
  IMultitaskingViewElement **v4; // rdi
  IMultitaskingViewElement **v5; // rsi
  IMultitaskingViewElement *ptr; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spChildElement; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IScrollViewer> spScrollViewer; // [rsp+38h] [rbp+10h] BYREF

  spScrollViewer.ptr_ = 0LL;
  p_pressedMetrics = (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&this[-1]._metrics.closeButtonMetrics.pressedMetrics;
  if ( p_pressedMetrics->ptr_ )
  {
    v3 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollViewer>(
           p_pressedMetrics,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IScrollViewer> >)&spScrollViewer);
    if ( v3 >= 0 )
    {
      v4 = *(IMultitaskingViewElement ***)&this[-1]._metrics.closeButtonMetrics.cxyBorderThickness;
      v5 = &v4[*(_QWORD *)&this[-1]._metrics.closeButtonMetrics.restMetrics.clrBorder];
      while ( v4 != v5 )
      {
        spChildElement.ptr_ = *v4;
        ptr = spChildElement.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spChildElement);
        if ( ptr->IsSelected(ptr) )
        {
          spScrollViewer.ptr_->ScrollIntoView(spScrollViewer.ptr_, ptr);
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spChildElement);
          break;
        }
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spChildElement);
        ++v4;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1C2u,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
        v3);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScrollViewer);
}
