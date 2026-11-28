/*
 * XREFs of ?_AreAllItemsCurated@CAppLayout@@AEAAHXZ @ 0x1804E51AC
 * Callers:
 *     ?IsCurated@CAppLayout@@UEAAHPEAUIAppLayoutItem@@@Z @ 0x1804E4490 (-IsCurated@CAppLayout@@UEAAHPEAUIAppLayoutItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804AE3D8 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?VerifyLayout@CAppLayout@@UEAAJXZ @ 0x1804E4D70 (-VerifyLayout@CAppLayout@@UEAAJXZ.c)
 *     ?_GetItemCountOfType@CAppLayout@@AEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1804E57FC (-_GetItemCountOfType@CAppLayout@@AEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 */

__int64 __fastcall CAppLayout::_AreAllItemsCurated(CAppLayout *this)
{
  unsigned int v2; // ebx
  unsigned int ItemCountOfType; // ebp
  unsigned int v4; // esi
  unsigned int v5; // ebx
  int v6; // eax
  unsigned __int64 celem; // r15
  int v8; // eax
  unsigned __int64 v9; // rdi
  unsigned int v10; // ebp
  Microsoft::WRL::ComPtr<IAppLayoutItem> *parray; // rax
  int v12; // esi
  IAppLayoutItem *ptr; // rcx
  IAppLayoutItem *v14; // rcx
  Geometry::CRect rcItem; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0;
  if ( (int)CAppLayout::VerifyLayout((CAppLayout *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0>) >= 0 )
  {
    ItemCountOfType = CAppLayout::_GetItemCountOfType(this, ALIT_APP);
    v4 = CAppLayout::_GetItemCountOfType(this, ALIT_BUFFER);
    v5 = CAppLayout::_GetItemCountOfType(this, ALIT_GUTTER);
    v6 = ImmersiveApplicationLayout::ComputeGutterWidth(&this->_layoutEnv);
    celem = this->_rgItems._celem;
    v8 = v5 * v6;
    v9 = 0LL;
    v2 = 1;
    v10 = (this->_layoutEnv.rcWorkArea.right - v8 - this->_layoutEnv.rcWorkArea.left) / (v4 + ItemCountOfType);
    while ( v9 < celem )
    {
      if ( !v2 )
        break;
      parray = this->_rgItems._parray;
      rcItem = 0LL;
      parray[v9].ptr_->GetRect(parray[v9].ptr_, ALRT_LAYOUT, &rcItem);
      v12 = rcItem.right - rcItem.left;
      ptr = this->_rgItems._parray[v9].ptr_;
      if ( ptr->GetType(ptr) != ALIT_APP )
      {
        v14 = this->_rgItems._parray[v9].ptr_;
        if ( v14->GetType(v14) != ALIT_BUFFER )
          continue;
      }
      if ( v12 != v10 && v12 != v10 + 1 )
        v2 = 0;
      ++v9;
    }
  }
  return v2;
}
