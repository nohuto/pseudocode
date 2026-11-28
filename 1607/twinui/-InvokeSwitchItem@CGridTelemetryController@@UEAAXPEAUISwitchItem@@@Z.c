/*
 * XREFs of ?InvokeSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@@Z @ 0x18003A0B0
 * Callers:
 *     ?v_InvokeElement@SwitchItemThumbnailElement@@MEAA_NXZ @ 0x180012E80 (-v_InvokeElement@SwitchItemThumbnailElement@@MEAA_NXZ.c)
 * Callees:
 *     ?_GetIndexOfItem@CGridTelemetryController@@AEAAJPEAUISwitchItem@@PEA_K@Z @ 0x18003A130 (-_GetIndexOfItem@CGridTelemetryController@@AEAAJPEAUISwitchItem@@PEA_K@Z.c)
 *     ?InvokeSwitchItem@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z @ 0x18003A1F0 (-InvokeSwitchItem@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?SwitchItemInvoked_@MultitaskingViewTelemetry@@QEBAX_KI@Z @ 0x18003A420 (-SwitchItemInvoked_@MultitaskingViewTelemetry@@QEBAX_KI@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x18013BF0C (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGridTelemetryController::InvokeSwitchItem(CAsyncSwitchItemController **this, struct ISwitchItem *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  MultitaskingViewTelemetry *v5; // rcx
  CAsyncSwitchItemController *v6; // rcx
  void (__fastcall *v7)(CAsyncSwitchItemController *__hidden, struct ISwitchItem *); // rax
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)CGridTelemetryController::_GetIndexOfItem((CGridTelemetryController *)this, a2, &v8) >= 0 )
  {
    v4 = MultitaskingViewTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
    {
      MultitaskingViewTelemetry::Instance();
      MultitaskingViewTelemetry::SwitchItemInvoked_(v5, v8, 0);
    }
  }
  v6 = this[2];
  if ( v6 )
  {
    v7 = *(void (__fastcall **)(CAsyncSwitchItemController *__hidden, struct ISwitchItem *))(*(_QWORD *)v6 + 56LL);
    if ( v7 == CAsyncSwitchItemController::InvokeSwitchItem )
      CAsyncSwitchItemController::InvokeSwitchItem(v6, a2);
    else
      v7(v6, a2);
  }
}
