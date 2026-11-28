/*
 * XREFs of ??_GLightDismissElement@@UEAAPEAXI@Z @ 0x1800D7590
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMultitaskingViewButtonElement@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D6C30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMu_ea_1800D6C30.c)
 * Callees:
 *     ??1CMultitaskingViewElementBase@@QEAA@XZ @ 0x1800C059C (--1CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

LightDismissElement *__fastcall LightDismissElement::`scalar deleting destructor'(LightDismissElement *this, char a2)
{
  ILightDismissElementHost *ptr; // rcx

  ptr = this->m_host.ptr_;
  if ( ptr )
  {
    this->m_host.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->refcount_ = -1073741823;
  CMultitaskingViewElementBase::~CMultitaskingViewElementBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
