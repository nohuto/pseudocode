/*
 * XREFs of ?v_InvokeElement@SwitchItemThumbnailElement@@MEAA_NXZ @ 0x180012E80
 * Callers:
 *     ?InvokeElement@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x180012450 (-InvokeElement@CMultitaskingViewElementBase@@UEAA_NXZ.c)
 * Callees:
 *     ?InvokeSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@@Z @ 0x18003A0B0 (-InvokeSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall SwitchItemThumbnailElement::v_InvokeElement(SwitchItemThumbnailElement *this)
{
  CGridTelemetryController *v2; // rcx
  struct ISwitchItem *v3; // rdx
  void (__fastcall *v4)(CGridTelemetryController *__hidden, struct ISwitchItem *); // rax

  v2 = (CGridTelemetryController *)*((_QWORD *)this + 70);
  if ( v2 )
  {
    v3 = (struct ISwitchItem *)*((_QWORD *)this + 69);
    v4 = *(void (__fastcall **)(CGridTelemetryController *__hidden, struct ISwitchItem *))(*(_QWORD *)v2 + 56LL);
    if ( v4 == CGridTelemetryController::InvokeSwitchItem )
      CGridTelemetryController::InvokeSwitchItem(v2, v3);
    else
      v4(v2, v3);
  }
  return 1;
}
