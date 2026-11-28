/*
 * XREFs of ??$CortanaExperienceManager_ShowDocked_LaunchArgs@AEAPEBG@CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@QEAAXAEAPEBG@Z @ 0x18002FC30
 * Callers:
 *     ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004E040 (-Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell.c)
 * Callees:
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800F96C0 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

int __fastcall CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked::CortanaExperienceManager_ShowDocked_LaunchArgs<unsigned short const * &>(
        __int64 a1,
        LPCWSTR *a2)
{
  struct CortanaProactiveLogging *v4; // rax
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-28h] BYREF

  v4 = CortanaProactiveLogging::Instance();
  if ( **((_DWORD **)v4 + 1) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, *a2);
    LODWORD(v4) = TlgWrite(
                    v5,
                    &unk_180685C85,
                    (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                    0LL,
                    3u,
                    (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v4;
}
