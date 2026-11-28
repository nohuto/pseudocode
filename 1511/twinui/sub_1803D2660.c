/*
 * XREFs of sub_1803D2660 @ 0x1803D2660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D2660(__int64 a1)
{
  DWORD v1; // ecx

  v1 = *(_DWORD *)(a1 + 72);
  if ( v1 )
    CoRevokeClassObject(v1);
  return 0LL;
}
