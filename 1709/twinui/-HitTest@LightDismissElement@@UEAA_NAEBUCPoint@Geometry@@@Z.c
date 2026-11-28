/*
 * XREFs of ?HitTest@LightDismissElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x18030D360
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LightDismissElement::HitTest(LightDismissElement *this, const Geometry::CPoint *pt)
{
  ILightDismissElementHost *ptr; // rdi
  ElementMapping *v4; // rax
  int cy; // edx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+38h] [rbp+10h] BYREF

  ptr = this->m_host.ptr_;
  v4 = this->_spParentElement.ptr_->GetCoordinateMapping(this->_spParentElement.ptr_, &v8);
  v7 = (__int64)*pt;
  cy = v4->m_ParentToChildOffset.cy;
  LODWORD(v4) = v4->m_ParentToChildOffset.cx;
  HIDWORD(v7) -= cy;
  LODWORD(v7) = v7 - (_DWORD)v4;
  return ((__int64 (__fastcall *)(ILightDismissElementHost *, __int64 *))ptr->HitTestForLightDismiss)(ptr, &v7);
}
