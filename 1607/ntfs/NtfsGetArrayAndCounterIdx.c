/*
 * XREFs of NtfsGetArrayAndCounterIdx @ 0x1C000C87C
 * Callers:
 *     NtfsDeleteFcb @ 0x1C00C31A0 (NtfsDeleteFcb.c)
 *     NtfsReferenceMftView @ 0x1C00C3DBC (NtfsReferenceMftView.c)
 *     NtfsDereferenceMftView @ 0x1C0103448 (NtfsDereferenceMftView.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetArrayAndCounterIdx(_DWORD *a1, _DWORD *a2, unsigned int *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 result; // rax

  v4 = *a2 / (unsigned int)(a1[17] * a1[16]);
  result = *a2 % (unsigned int)(a1[17] * a1[16]) / a1[17];
  if ( v4 >= a1[14] || (unsigned int)result >= a1[16] )
  {
    result = 0xFFFFFFFFLL;
    *a3 = -1;
  }
  else
  {
    *a3 = v4;
  }
  *a4 = result;
  return result;
}
