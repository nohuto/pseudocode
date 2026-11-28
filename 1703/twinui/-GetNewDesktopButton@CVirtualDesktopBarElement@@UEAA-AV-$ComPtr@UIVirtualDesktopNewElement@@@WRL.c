/*
 * XREFs of ?GetNewDesktopButton@CVirtualDesktopBarElement@@UEAA?AV?$ComPtr@UIVirtualDesktopNewElement@@@WRL@Microsoft@@XZ @ 0x18032E240
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIVirtualDesktopNewElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopNewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032DF80 (--$As@UIVirtualDesktopNewElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 */

Microsoft::WRL::ComPtr<IVirtualDesktopNewElement> *__fastcall CVirtualDesktopBarElement::GetNewDesktopButton(
        CVirtualDesktopBarElement *this,
        Microsoft::WRL::ComPtr<IVirtualDesktopNewElement> *result)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result->ptr_ = 0LL;
  v3 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IVirtualDesktopNewElement>(
         (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&this->_metrics.newButtonMetrics.backplateRestOpacity,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopNewElement> >)result);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xB7u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      v3);
  return result;
}
