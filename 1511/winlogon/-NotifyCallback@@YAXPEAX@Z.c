/*
 * XREFs of ?NotifyCallback@@YAXPEAX@Z @ 0x140028060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotifyCallback(void *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_5106af026f71b55a948330a8df3a292b_Traceguids);
  }
}
