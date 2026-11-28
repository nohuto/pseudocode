/*
 * XREFs of PsmIsChildKey @ 0x180005670
 * Callers:
 *     <none>
 * Callees:
 *     PsmEqualApplication @ 0x1800056B0 (PsmEqualApplication.c)
 *     PsmIsDynamicKey @ 0x180079E10 (PsmIsDynamicKey.c)
 */

bool __fastcall PsmIsChildKey(__int64 a1, __int64 a2)
{
  char v4; // bl

  v4 = 0;
  if ( (unsigned __int8)PsmEqualApplication() && !(unsigned __int8)PsmIsDynamicKey(a1) )
    return (unsigned __int8)PsmIsDynamicKey(a2) != 0;
  return v4;
}
