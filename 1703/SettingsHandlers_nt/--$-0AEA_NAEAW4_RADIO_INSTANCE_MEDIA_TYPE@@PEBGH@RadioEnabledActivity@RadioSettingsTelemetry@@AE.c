/*
 * XREFs of ??$?0AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@PEBGH@RadioEnabledActivity@RadioSettingsTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@$$QEAPEBG$$QEAH@Z @ 0x1801C7888
 * Callers:
 *     ??$Start@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@PEBGH@RadioEnabledActivity@RadioSettingsTelemetry@@SA?AV01@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@$$QEAPEBG$$QEAH@Z @ 0x1801C7D00 (--$Start@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@PEBGH@RadioEnabledActivity@RadioSettingsTelemetry.c)
 * Callees:
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z @ 0x1801CA6C8 (-StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z.c)
 */

RadioSettingsTelemetry::RadioEnabledActivity *__fastcall RadioSettingsTelemetry::RadioEnabledActivity::RadioEnabledActivity(
        RadioSettingsTelemetry::RadioEnabledActivity *this,
        __int64 a2,
        bool *a3,
        int *a4,
        const unsigned __int16 **a5,
        int *a6)
{
  char *v6; // rbx
  _QWORD *v9; // rcx

  *((_QWORD *)this + 2) = this;
  v6 = (char *)this + 56;
  *((_QWORD *)this + 5) = (char *)this + 96;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = (char *)this + 56;
  *((_DWORD *)this + 14) = 0;
  v9 = (_QWORD *)((char *)this + 136);
  v6[4] = 0;
  v6[64] = 0;
  *((_DWORD *)v6 + 10) = 0;
  *((_QWORD *)v6 + 6) = "RadioEnabledActivity";
  *((_QWORD *)v6 + 7) = 0LL;
  *((_QWORD *)v6 + 9) = 1LL;
  v9[18] = 0LL;
  v9[19] = 0LL;
  memset_0(v9, 0, 0x90uLL);
  *((_QWORD *)v6 + 30) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *(_QWORD *)this = &RadioSettingsTelemetry::RadioEnabledActivity::`vftable';
  RadioSettingsTelemetry::RadioEnabledActivity::StartActivity(this, *a3, *a4, *a5, *a6);
  return this;
}
