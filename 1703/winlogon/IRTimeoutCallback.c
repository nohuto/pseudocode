/*
 * XREFs of IRTimeoutCallback @ 0x140060D20
 * Callers:
 *     <none>
 * Callees:
 *     TopCallout @ 0x140002858 (TopCallout.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

void __fastcall IRTimeoutCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_WAIT a3)
{
  DWORD TickCount; // eax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    TickCount = GetTickCount();
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_91c91f2803de367d44b02b2b4ecb445f_Traceguids,
      TickCount);
  }
  v4 = xmmword_140097AC8;
  v5 = qword_140097AD8;
  TopCallout((struct _StateMachineSignalData *)&v4);
}
