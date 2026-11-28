/*
 * XREFs of ?PointerLeave@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x180015410
 * Callers:
 *     ?_OnMouseLeave@CMultitaskingViewFrame@@AEAAXXZ @ 0x180015490 (-_OnMouseLeave@CMultitaskingViewFrame@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800125C0 (-PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrameElement::PointerLeave(CMultitaskingViewFrameElement *this)
{
  __int64 v1; // rbx
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 69);
  if ( v1 )
  {
    v2 = *((_QWORD *)this + 69);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  else
  {
    CMultitaskingViewElementBase::PointerLeave(this);
  }
}
