/*
 * XREFs of ?GetSelection@AccessibleElementBase@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180309270
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E6D54 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E2C0 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::GetSelection(AccessibleElementBase *this, tagSAFEARRAY **ppSelection)
{
  int Element; // ebx
  IMultitaskingViewElement *ptr; // rbx
  int v6; // eax
  unsigned int v7; // edx
  SAFEARRAY *v8; // rax
  tagSAFEARRAY *Vector; // rax
  void *retaddr; // [rsp+38h] [rbp+18h]
  int index; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> spSelectedAccessible; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spSelection; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spElement; // [rsp+58h] [rbp+38h] BYREF

  *ppSelection = 0LL;
  spElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  Element = AccessibleElementBase::_GetElement(
              (AccessibleElementBase *)((char *)this - 32),
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              (void **)&spElement.ptr_);
  if ( Element >= 0 )
  {
    spElement.ptr_->GetSelectedChild(spElement.ptr_, &spSelection);
    if ( !spSelection.ptr_
      || !spSelection.ptr_->IsVisible(spSelection.ptr_)
      || !spSelection.ptr_->IsAccessible(spSelection.ptr_) )
    {
      Vector = SafeArrayCreateVector(0xDu, 0, 0);
      *ppSelection = Vector;
      if ( Vector )
      {
        Element = 0;
      }
      else
      {
        Element = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x170u,
          "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          -2147024882);
      }
      goto LABEL_17;
    }
    spSelectedAccessible.ptr_ = 0LL;
    ptr = spSelection.ptr_;
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&spSelectedAccessible);
    v6 = ptr->GetAccessibleObject(ptr, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, (void **)&spSelectedAccessible.ptr_);
    Element = v6;
    if ( v6 >= 0 )
    {
      v8 = SafeArrayCreateVector(0xDu, 0, 1u);
      *ppSelection = v8;
      if ( !v8 )
      {
        Element = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x178u,
          "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          -2147024882);
LABEL_13:
        Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&spSelectedAccessible);
LABEL_17:
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spSelection);
        goto LABEL_18;
      }
      index = 0;
      v6 = SafeArrayPutElement(v8, &index, spSelectedAccessible.ptr_);
      Element = v6;
      if ( v6 >= 0 )
      {
        spSelectedAccessible.ptr_ = 0LL;
        Element = 0;
        goto LABEL_13;
      }
      v7 = 379;
    }
    else
    {
      v7 = 373;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
      v6);
    goto LABEL_13;
  }
LABEL_18:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  return (unsigned int)Element;
}
