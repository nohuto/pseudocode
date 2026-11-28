/*
 * XREFs of ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x180001A54
 * Callers:
 *     ??0CLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180001D0C (--0CLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000215C (--0CLastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002264 (--0CLastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000236C (--0CLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002474 (--0CLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAV_Ref_count_base@2@@Z @ 0x1800027E4 (-_Reset0@-$_Ptr_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAXPE.c)
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x180024684 (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWTrigger,_GUID const &,int,int,int,unsigned char>(
        _QWORD *a1,
        const struct _GUID *a2,
        unsigned int *a3,
        unsigned int *a4,
        int *a5,
        char *a6)
{
  _DWORD *v10; // rdi

  v10 = operator new(0x1C8uLL);
  v10[2] = 1;
  v10[3] = 1;
  *(_QWORD *)v10 = &std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::`vftable';
  if ( v10 != (_DWORD *)-16LL )
    Microsoft::Diagnostics::CETWTrigger::CETWTrigger(
      (Microsoft::Diagnostics::CETWTrigger *)(v10 + 4),
      a2,
      *a3,
      *a4,
      *a5,
      *a6);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<std::wstring>::_Reset0(a1, v10 + 4, v10);
  return a1;
}
