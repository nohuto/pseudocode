/*
 * XREFs of ?FontLoaderWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140027190
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 */

void __fastcall FontLoaderWorkerCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  CMachine *v2; // rcx

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_5106af026f71b55a948330a8df3a292b_Traceguids);
  }
  LoadLocalFonts(v2, a2);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_5106af026f71b55a948330a8df3a292b_Traceguids);
  }
}
