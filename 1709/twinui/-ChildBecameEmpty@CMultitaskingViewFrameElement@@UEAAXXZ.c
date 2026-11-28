/*
 * XREFs of ?ChildBecameEmpty@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x1800D5BC0
 * Callers:
 *     ?ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800C0880 (-ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800C2120 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 * Callees:
 *     ?IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x1800C07F0 (-IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ.c)
 *     AsyncFrameEvents::_NotifyFrameEvent__lambda_1cc7c4a545a2c54b98f9c323f6c45fc2___ @ 0x1800D6460 (AsyncFrameEvents--_NotifyFrameEvent__lambda_1cc7c4a545a2c54b98f9c323f6c45fc2___.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrameElement::ChildBecameEmpty(CMultitaskingViewFrameElement *this)
{
  __int64 (*IsEmpty)(void); // rax
  char v3; // al

  IsEmpty = (__int64 (*)(void))this->IsEmpty;
  if ( (char *)IsEmpty == (char *)CMultitaskingViewElementBase::IsEmpty )
    v3 = CMultitaskingViewElementBase::IsEmpty(this);
  else
    v3 = IsEmpty();
  if ( v3 )
    AsyncFrameEvents::_NotifyFrameEvent__lambda_1cc7c4a545a2c54b98f9c323f6c45fc2___((const AsyncFrameEvents::OnLightDismiss::__l2::<lambda_1cc7c4a545a2c54b98f9c323f6c45fc2> *)this->_pFrameEvents);
}
