/*
 * XREFs of ?Create@?$CDSA_Base@UNOTIFYCALLBACKINFO@@@@QEAAHH@Z @ 0x18023D3A4
 * Callers:
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180042D60 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<NOTIFYCALLBACKINFO>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = g_pfn_DSA_Create(32, 32);
  *a1 = v2;
  return v2 != 0LL;
}
