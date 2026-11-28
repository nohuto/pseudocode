/*
 * XREFs of sub_18013F820 @ 0x18013F820
 * Callers:
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_180146BB0 @ 0x180146BB0 (sub_180146BB0.c)
 *     sub_1804B48FC @ 0x1804B48FC (sub_1804B48FC.c)
 * Callees:
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 */

HRESULT __fastcall sub_18013F820(HANDLE *Parameter, DWORD a2)
{
  HRESULT result; // eax

  sub_18013F888(Parameter);
  if ( !a2 )
    a2 = 5000;
  result = CoEnableCallCancellation(0LL);
  *((_DWORD *)Parameter + 2) = result;
  if ( result >= 0 )
    return CreateTimerQueueTimer(Parameter + 2, 0LL, (WAITORTIMERCALLBACK)sub_18004B5E0, Parameter, a2, 0x3E8u, 0);
  return result;
}
