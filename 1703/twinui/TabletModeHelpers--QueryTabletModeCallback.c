/*
 * XREFs of TabletModeHelpers::QueryTabletModeCallback @ 0x1800AEC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TabletModeHelpers::QueryTabletModeCallback(
        _WNF_STATE_NAME stateName,
        unsigned int __formal,
        _WNF_TYPE_ID *a3,
        _DWORD *pvCallbackContext,
        _DWORD *pvBuffer,
        unsigned int cbBuffer)
{
  int v6; // eax

  v6 = 0;
  if ( pvBuffer && cbBuffer == 4 )
  {
    LOBYTE(v6) = *pvBuffer != 0;
    *pvCallbackContext = v6;
  }
  return 0LL;
}
