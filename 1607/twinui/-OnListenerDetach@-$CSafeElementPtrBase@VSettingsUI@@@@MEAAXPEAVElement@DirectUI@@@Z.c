/*
 * XREFs of ?OnListenerDetach@?$CSafeElementPtrBase@VSettingsUI@@@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1804C7710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtrBase<SettingsUI>::OnListenerDetach(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    *(_QWORD *)(a1 + 8) = 0LL;
}
