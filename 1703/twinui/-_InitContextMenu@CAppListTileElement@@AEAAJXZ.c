/*
 * XREFs of ?_InitContextMenu@CAppListTileElement@@AEAAJXZ @ 0x1802E9E5C
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802E8E50 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801DCB74 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CAppListTileElement::_InitContextMenu(CAppListTileElement *this)
{
  int v2; // ebx
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rbx
  struct DirectUI::Value *ValueList; // rax
  DirectUI::Value *v6; // rbx
  Microsoft::WRL::ComPtr<IDuiBehavior> spContextMenuBehavior; // [rsp+48h] [rbp+28h] BYREF
  CValuePtr svpArgList; // [rsp+50h] [rbp+30h] BYREF
  CValuePtr svpInvokeArea; // [rsp+58h] [rbp+38h] BYREF

  spContextMenuBehavior.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContextMenuBehavior);
  v2 = DirectUI::ContextMenuBehavior::Create(&spContextMenuBehavior.ptr_);
  if ( v2 >= 0 )
  {
    Int = DirectUI::Value::CreateInt(1, DSV_None);
    svpInvokeArea._pv = 0LL;
    v4 = Int;
    CValuePtr::Release(&svpInvokeArea);
    svpInvokeArea._pv = v4;
    if ( v4 )
    {
      ValueList = DirectUI::Value::CreateValueList(v4);
      svpArgList._pv = 0LL;
      v6 = ValueList;
      CValuePtr::Release(&svpArgList);
      svpArgList._pv = v6;
      if ( v6 )
      {
        v2 = spContextMenuBehavior.ptr_->Init(spContextMenuBehavior.ptr_, v6);
        if ( v2 >= 0 )
          v2 = DirectUI::Element::AddBehavior(this, spContextMenuBehavior.ptr_);
      }
      else
      {
        v2 = -2147024882;
      }
      CValuePtr::Release(&svpArgList);
    }
    else
    {
      v2 = -2147024882;
    }
    CValuePtr::Release(&svpInvokeArea);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContextMenuBehavior);
  return (unsigned int)v2;
}
