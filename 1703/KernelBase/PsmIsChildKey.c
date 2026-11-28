/*
 * XREFs of PsmIsChildKey @ 0x180005610
 * Callers:
 *     <none>
 * Callees:
 *     PsmEqualApplication @ 0x180005650 (PsmEqualApplication.c)
 *     PsmIsDynamicKey @ 0x1800746A0 (PsmIsDynamicKey.c)
 */

bool __fastcall PsmIsChildKey(__int64 a1, __int64 a2)
{
  char v4; // bl

  v4 = 0;
  if ( (unsigned __int8)PsmEqualApplication() && !(unsigned __int8)PsmIsDynamicKey(a1) )
    return (unsigned __int8)PsmIsDynamicKey(a2) != 0;
  return v4;
}
