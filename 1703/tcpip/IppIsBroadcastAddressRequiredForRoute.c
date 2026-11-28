/*
 * XREFs of IppIsBroadcastAddressRequiredForRoute @ 0x1C0094748
 * Callers:
 *     IppDeleteBroadcastAddressForRoute @ 0x1C0094644 (IppDeleteBroadcastAddressForRoute.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsBroadcastAddressRequiredForRoute(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !*(_QWORD *)(a2 + 144) )
    return *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) == 2;
  return v2;
}
