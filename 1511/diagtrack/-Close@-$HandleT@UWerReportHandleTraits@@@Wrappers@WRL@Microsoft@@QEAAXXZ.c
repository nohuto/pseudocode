/*
 * XREFs of ?Close@?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800BE670
 * Callers:
 *     ??1?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800BE458 (--1-$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@IEAA?AV?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@3@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@@Z @ 0x1800BE6D8 (-CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@IEAA-AV-$HandleT@UWerReportHandleTraits@@@Wr.c)
 *     ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800BEB7C (-SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 *     ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BEF64 (-SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV-$basic_string@GU-$char_.c)
 *     ??1?$HandleT@UWerStringTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800CD748 (--1-$HandleT@UWerStringTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ForceEscalationUpload@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CF08C (-ForceEscalationUpload@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::Close(__int64 a1)
{
  int LastError; // eax

  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( !(**(unsigned __int8 (__fastcall ***)(__int64))a1)(a1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
