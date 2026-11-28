/*
 * XREFs of ?ElementProviderFromPoint@AccessibleElementBase@@UEAAJNNPEAPEAUIRawElementProviderFragment@@@Z @ 0x180309030
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E2C0 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAccessibleAncestor@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@@Z @ 0x180300538 (-GetAccessibleAncestor@ElementHelpers@@YA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@.c)
 */

__int64 __fastcall AccessibleElementBase::ElementProviderFromPoint(
        AccessibleElementBase *this,
        long double x,
        long double y,
        IRawElementProviderFragment **ppRetVal)
{
  int Element; // ebx
  HWND v7; // rcx
  IAppLayoutItem **v8; // rax
  unsigned int v9; // edx
  HRESULT v10; // r9d
  int v11; // eax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spTarget; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v14; // [rsp+28h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spElement; // [rsp+60h] [rbp+10h] BYREF
  Geometry::CPoint pt; // [rsp+78h] [rbp+28h] BYREF

  *ppRetVal = 0LL;
  spElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  Element = AccessibleElementBase::_GetElement(
              (AccessibleElementBase *)((char *)this - 16),
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              (void **)&spElement.ptr_);
  if ( Element >= 0 )
  {
    v7 = spElement.ptr_->GetRootWindow(spElement.ptr_);
    if ( !v7 )
    {
      Element = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x12Bu,
        "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
        -2147418113);
      goto LABEL_10;
    }
    pt.x = (int)x;
    pt.y = (int)y;
    ScreenToClient(v7, &pt);
    v8 = (IAppLayoutItem **)spElement.ptr_->GetElementFromPoint(spElement.ptr_, &v14, &pt);
    ElementHelpers::GetAccessibleAncestor((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spTarget, *v8);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v14);
    if ( spTarget.ptr_ )
    {
      v11 = spTarget.ptr_->GetAccessibleObject(
              spTarget.ptr_,
              &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
              (void **)ppRetVal);
      Element = v11;
      if ( v11 >= 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spTarget);
        goto LABEL_10;
      }
      v10 = v11;
      v9 = 307;
    }
    else
    {
      Element = -2147023728;
      v9 = 305;
      v10 = -2147023728;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
      v10);
    goto LABEL_9;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  return (unsigned int)Element;
}
