/*
 * XREFs of ?OnWNFNotification@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1400275E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 */

__int64 __fastcall OnWNFNotification(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, void **a4, unsigned int *a5)
{
  void *v5; // rbx

  v5 = *a4;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_ded91a18edb135e9aa63821549482af8_Traceguids, *a5);
  }
  SetEvent(v5);
  return 0LL;
}
