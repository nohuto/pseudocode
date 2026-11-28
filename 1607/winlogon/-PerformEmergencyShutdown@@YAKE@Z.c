/*
 * XREFs of ?PerformEmergencyShutdown@@YAKE@Z @ 0x1400600A0
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z @ 0x14005F640 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     MyRtlAdjustPrivilege @ 0x140029240 (MyRtlAdjustPrivilege.c)
 */

__int64 __fastcall PerformEmergencyShutdown(char a1)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // edi
  ULONG v4; // edi
  NTSTATUS v5; // eax
  NTSTATUS v6; // eax
  bool v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  v2 = MyRtlAdjustPrivilege(0x13u, 1, a1, &v8);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids,
        v2);
    }
LABEL_6:
    v4 = RtlNtStatusToDosError(v3);
    goto LABEL_17;
  }
  v5 = NtShutdownSystem(ShutdownReboot);
  v3 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x21u,
        (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids,
        v5);
    }
    goto LABEL_6;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids);
  }
  v4 = 0;
LABEL_17:
  if ( !v8 )
  {
    v6 = MyRtlAdjustPrivilege(0x13u, 0, a1, &v8);
    if ( v6 < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x23u,
        (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids,
        v6);
    }
  }
  return v4;
}
