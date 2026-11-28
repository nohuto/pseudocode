/*
 * XREFs of ??$Start@$$$V@ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800CF7F8
 * Callers:
 *     ?Invoke@DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D0680 (-Invoke@DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@DisplayScalingSignoutWarning@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D0750 (-Invoke@DisplayScalingSignoutWarning@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800BB244 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ @ 0x1800C2EC0 (-Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ.c)
 *     ?StartActivity@ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ @ 0x1800D0A68 (-StartActivity@ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ.c)
 */

struct wil::details::IFailureCallback *__fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ChangeDpiSignoff::Start<>(
        struct wil::details::IFailureCallback *a1)
{
  struct DisplaySettingsTelemetry::CDisplaySettingsTelemetry *v2; // rax

  v2 = DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    a1,
    *((_QWORD *)v2 + 1),
    (__int64)"ChangeDpiSignoff");
  *(_QWORD *)a1 = &DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ChangeDpiSignoff::`vftable';
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ChangeDpiSignoff::StartActivity(a1);
  return a1;
}
