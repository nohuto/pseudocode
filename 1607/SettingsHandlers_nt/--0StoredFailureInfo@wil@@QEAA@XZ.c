/*
 * XREFs of ??0StoredFailureInfo@wil@@QEAA@XZ @ 0x1800BA10C
 * Callers:
 *     ??0?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800EAB80 (--0-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801DF210 (--0-$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgRefle_ea_1801DF210.c)
 *     ??0?$ActivityBase@VTileDataLayerItemWrappersLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DA640 (--0-$ActivityBase@VTileDataLayerItemWrappersLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 */

wil::StoredFailureInfo *__fastcall wil::StoredFailureInfo::StoredFailureInfo(wil::StoredFailureInfo *this)
{
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  memset_0(this, 0, 0x90uLL);
  return this;
}
