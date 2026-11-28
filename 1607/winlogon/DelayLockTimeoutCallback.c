/*
 * XREFs of DelayLockTimeoutCallback @ 0x14005BBF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 */

void __fastcall DelayLockTimeoutCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_WAIT a3)
{
  CMachine **v3; // rcx
  DWORD TickCount; // eax

  v3 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    TickCount = GetTickCount();
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_87b1799b5c66377ff46c05b6f5afbe39_Traceguids,
      TickCount);
  }
  TopCallout(v3, a2, a3);
}
