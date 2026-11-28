/*
 * XREFs of ?GetItem@AccessibleElementBase@@UEAAJHHPEAPEAUIRawElementProviderSimple@@@Z @ 0x180335800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185DA8 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::GetItem(
        AccessibleElementBase *this,
        int row,
        int column,
        IRawElementProviderSimple **pResult)
{
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbp
  int Element; // ebx
  ISwitchItemGrid *ptr; // rbx
  HRESULT v10; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spItem; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItemGrid> spGrid; // [rsp+68h] [rbp+20h] BYREF

  *pResult = 0LL;
  spGrid.ptr_ = 0LL;
  v6 = column;
  v7 = row;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGrid);
  Element = AccessibleElementBase::_GetElement(
              (AccessibleElementBase *)((char *)this - 64),
              &GUID_32fb1eed_1f54_4f39_8ace_bc73caac51e2,
              (void **)&spGrid.ptr_);
  if ( Element >= 0 )
  {
    spItem.ptr_ = 0LL;
    ptr = spGrid.ptr_;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spItem);
    Element = ptr->GetItemByRowAndColumn(ptr, v7, v6, &spItem.ptr_);
    if ( Element >= 0 )
    {
      v10 = spItem.ptr_->GetAccessibleObject(spItem.ptr_, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, (void **)pResult);
      Element = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x25Eu,
          "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          v10);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spItem);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGrid);
  return (unsigned int)Element;
}
