/*
 * XREFs of GetIntegratedDisplaySizeWNFCallback @ 0x1800743A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetIntegratedDisplaySizeWNFCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        _DWORD *a4,
        _QWORD *a5,
        ULONG a6)
{
  if ( a6 == 8 && a5 )
  {
    *(_QWORD *)a4 = *a5;
  }
  else
  {
    *a4 = 0;
    a4[1] = 0;
  }
  return 0LL;
}
