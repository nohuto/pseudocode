/*
 * XREFs of ??$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x1800563AC
 * Callers:
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003B50C (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0CLastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180055E8C (--0CLastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180055F8C (--0CLastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005611C (--0CLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800562AC (--0CLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180056438 (--0CLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1800374A4 (--0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CETWTriggerDef **__fastcall std::make_unique<Microsoft::Diagnostics::CETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
        Microsoft::Diagnostics::CETWTriggerDef **a1,
        struct _GUID *a2,
        int *a3,
        int *a4,
        int *a5,
        char *a6)
{
  Microsoft::Diagnostics::CETWTriggerDef *v11; // [rsp+50h] [rbp+8h]

  v11 = (Microsoft::Diagnostics::CETWTriggerDef *)operator new(0x78uLL);
  *a1 = Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef(v11, a2, *a3, *a4, *a5, *a6);
  return a1;
}
