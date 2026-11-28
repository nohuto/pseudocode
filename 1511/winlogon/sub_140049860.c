/*
 * XREFs of sub_140049860 @ 0x140049860
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

void __fastcall sub_140049860(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_WAIT a3)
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
      (__int64)&WPP_59144cad21da9530388f1b846ac9fe83_Traceguids,
      TickCount);
  }
  sub_140049D74(v3, a2, a3);
}
