/*
 * XREFs of ?_GetParentGrid@AccessibleElementBase@@IEAAJPEAPEAUISwitchItemGrid@@@Z @ 0x1803360B8
 * Callers:
 *     ?_GetGridItemCoordinates@AccessibleElementBase@@IEAAJPEAH0@Z @ 0x180335FD4 (-_GetGridItemCoordinates@AccessibleElementBase@@IEAAJPEAH0@Z.c)
 *     ?get_ContainingGrid@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x180336330 (-get_ContainingGrid@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185DA8 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::_GetParentGrid(AccessibleElementBase *this, ISwitchItemGrid **ppGrid)
{
  HRESULT Element; // ebx
  IMultitaskingViewElement *ptr; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v6; // rbx
  ISwitchItemGrid *v7; // rax
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::ComPtr<ISwitchItemGrid> spGrid; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spElement; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v12; // [rsp+58h] [rbp+38h] BYREF

  *ppGrid = 0LL;
  spElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  Element = AccessibleElementBase::_GetElement(
              this,
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              (void **)&spElement.ptr_);
  if ( Element >= 0 )
  {
    ptr = spElement.ptr_->GetParent(spElement.ptr_, &v12)->ptr_;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v12);
    if ( ptr )
    {
      spGrid.ptr_ = 0LL;
      v6 = spElement.ptr_->GetParent(spElement.ptr_, &v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGrid);
      Element = v6->ptr_->QueryInterface(v6->ptr_, &GUID_32fb1eed_1f54_4f39_8ace_bc73caac51e2, (void **)&spGrid.ptr_);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v12);
      if ( Element >= 0 )
      {
        v7 = spGrid.ptr_;
        spGrid.ptr_ = 0LL;
        Element = 0;
        *ppGrid = v7;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x2EEu,
          "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          Element);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGrid);
    }
    else
    {
      Element = -2147220991;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2EAu,
        "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
        -2147220991);
    }
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  return (unsigned int)Element;
}
