/*
 * XREFs of ?GetMinWidth@CAppLayoutOperationItem@@UEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804E69E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutOperationItem::GetMinWidth(
        CAppLayoutOperationItem *this,
        const LAYOUT_ENVIRONMENT_DETAILS *pLayoutEnv)
{
  DEVICE_SCALE_FACTOR scaleFactor; // edx
  unsigned int v3; // edi
  unsigned int v5; // eax
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Geometry::CSize minSize; // [rsp+40h] [rbp+8h] BYREF
  Geometry::CSize maxSize; // [rsp+48h] [rbp+10h] BYREF

  scaleFactor = pLayoutEnv->scaleFactor;
  v3 = 0;
  minSize = 0LL;
  maxSize = 0LL;
  v5 = MulDiv(96, scaleFactor, 100);
  v6 = this->_spView.ptr_->GetSizeConstraintsForDpi(this->_spView.ptr_, v5, &minSize, &maxSize);
  if ( v6 >= 0 )
    return (unsigned int)minSize.cx;
  else
    wil::details::in1diag3::_Log_Hr(retaddr, 0xCCu, "shell\\twinui\\applayout\\lib\\applayoutoperationitem.cpp", v6);
  return v3;
}
