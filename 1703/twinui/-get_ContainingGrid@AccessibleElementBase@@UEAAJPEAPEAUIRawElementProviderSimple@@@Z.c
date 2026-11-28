/*
 * XREFs of ?get_ContainingGrid@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x180336330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollableElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D5D8C (--$As@UIMultitaskingViewElement@@@-$ComPtr@UIScrollableElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetParentGrid@AccessibleElementBase@@IEAAJPEAPEAUISwitchItemGrid@@@Z @ 0x1803360B8 (-_GetParentGrid@AccessibleElementBase@@IEAAJPEAPEAUISwitchItemGrid@@@Z.c)
 */

__int64 __fastcall AccessibleElementBase::get_ContainingGrid(
        AccessibleElementBase *this,
        IRawElementProviderSimple **pResult)
{
  int ParentGrid; // ebx
  HRESULT v5; // eax
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ISwitchItemGrid> spGrid; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spGridElement; // [rsp+38h] [rbp+10h] BYREF

  *pResult = 0LL;
  spGrid.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGrid);
  ParentGrid = AccessibleElementBase::_GetParentGrid((AccessibleElementBase *)((char *)this - 72), &spGrid.ptr_);
  if ( ParentGrid >= 0 )
  {
    spGridElement.ptr_ = 0LL;
    v5 = Microsoft::WRL::ComPtr<IScrollableElement>::As<IMultitaskingViewElement>(
           (Microsoft::WRL::ComPtr<IScrollableElement> *)&spGrid,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElement> >)&spGridElement);
    ParentGrid = v5;
    if ( v5 >= 0 )
    {
      v6 = spGridElement.ptr_->GetAccessibleObject(
             spGridElement.ptr_,
             &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
             (void **)pResult);
      ParentGrid = v6;
      if ( v6 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x29Du,
          "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          v6);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x29Cu,
        "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
        v5);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spGridElement);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGrid);
  return (unsigned int)ParentGrid;
}
