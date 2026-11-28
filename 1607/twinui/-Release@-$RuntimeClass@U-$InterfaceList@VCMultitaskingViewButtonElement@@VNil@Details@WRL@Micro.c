/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewButtonElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18013D220
 * Callers:
 *     ??1CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@XZ @ 0x18002519C (--1CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@XZ.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800A1AF0 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VLightDismissElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18013D1D8 (-InternalRelease@-$ComPtr@VLightDismissElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_11 @ 0x18014088C (SHIsSameObject_11.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801415A8 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 * Callees:
 *     ??_GInputEaterElement@@UEAAPEAXI@Z @ 0x18013CCE0 (--_GInputEaterElement@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  InputEaterElement *v3; // r10
  InputEaterElement *(__fastcall *v4)(InputEaterElement *, char); // rax

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 204), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(InputEaterElement *(__fastcall **)(InputEaterElement *, char))(*(_QWORD *)v3 + 656LL);
      if ( v4 == InputEaterElement::`scalar deleting destructor' )
        InputEaterElement::`scalar deleting destructor'(v3, v2 + 1);
      else
        v4(v3, v2 + 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
