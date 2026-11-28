/*
 * XREFs of ?_GetMinWidth@CAppLayoutItem@@AEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804E62C8
 * Callers:
 *     ?GetMinWidth@CAppLayoutItem@@UEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804E5C90 (-GetMinWidth@CAppLayoutItem@@UEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutItem::_GetMinWidth(CAppLayoutItem *this, const LAYOUT_ENVIRONMENT_DETAILS *pLayoutEnv)
{
  DEVICE_SCALE_FACTOR scaleFactor; // r9d
  unsigned int v4; // ebx
  unsigned int v5; // eax
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Geometry::CSize minSize; // [rsp+40h] [rbp+8h] BYREF
  Geometry::CSize maxSize; // [rsp+48h] [rbp+10h] BYREF

  scaleFactor = pLayoutEnv->scaleFactor;
  v4 = 5 * scaleFactor + 2 * (scaleFactor / 100);
  if ( this->_itemType == ALIT_APP )
  {
    minSize.cx = 0;
    minSize.cy = 0;
    maxSize.cx = 0;
    maxSize.cy = 0;
    v5 = MulDiv(96, scaleFactor, 100);
    v6 = this->_spView.ptr_->GetSizeConstraintsForDpi(this->_spView.ptr_, v5, &minSize, &maxSize);
    if ( v6 >= 0 )
      return (unsigned int)minSize.cx;
    else
      wil::details::in1diag3::_Log_Hr(retaddr, 0xEBu, "shell\\twinui\\applayout\\lib\\applayoutitem.cpp", v6);
  }
  return v4;
}
