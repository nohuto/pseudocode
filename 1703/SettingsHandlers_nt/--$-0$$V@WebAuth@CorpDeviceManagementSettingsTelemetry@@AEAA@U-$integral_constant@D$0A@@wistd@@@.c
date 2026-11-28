/*
 * XREFs of ??$?0$$V@WebAuth@CorpDeviceManagementSettingsTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801A4DF4
 * Callers:
 *     ??$Start@$$V@WebAuth@CorpDeviceManagementSettingsTelemetry@@SA?AV01@XZ @ 0x1801A5768 (--$Start@$$V@WebAuth@CorpDeviceManagementSettingsTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ @ 0x1801A9EE4 (-StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ.c)
 */

CorpDeviceManagementSettingsTelemetry::WebAuth *__fastcall CorpDeviceManagementSettingsTelemetry::WebAuth::WebAuth(
        CorpDeviceManagementSettingsTelemetry::WebAuth *this)
{
  char *v1; // rbx
  _QWORD *v3; // rcx

  *((_QWORD *)this + 2) = this;
  v1 = (char *)this + 56;
  *((_QWORD *)this + 5) = (char *)this + 96;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = (char *)this + 56;
  v3 = (_QWORD *)((char *)this + 136);
  *(_DWORD *)v1 = 0;
  v1[4] = 0;
  v1[64] = 0;
  *((_DWORD *)v1 + 10) = 0;
  *((_QWORD *)v1 + 6) = "WebAuth";
  *((_QWORD *)v1 + 7) = 0LL;
  *((_QWORD *)v1 + 9) = 1LL;
  v3[18] = 0LL;
  v3[19] = 0LL;
  memset_0(v3, 0, 0x90uLL);
  *((_QWORD *)v1 + 30) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *(_QWORD *)this = &CorpDeviceManagementSettingsTelemetry::WebAuth::`vftable';
  CorpDeviceManagementSettingsTelemetry::WebAuth::StartActivity(this);
  return this;
}
