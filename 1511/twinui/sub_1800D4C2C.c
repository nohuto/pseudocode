/*
 * XREFs of sub_1800D4C2C @ 0x1800D4C2C
 * Callers:
 *     sub_1800D4B70 @ 0x1800D4B70 (sub_1800D4B70.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D4C2C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  if ( *a2 == 1993831834 && a2[1] == 1186825596 && a2[2] == 428084410 && a2[3] == -1912807420 )
  {
    *a3 = a1;
  }
  else
  {
    if ( *a2 != -1334129192 || a2[1] != 1340221451 || a2[2] != -107667271 || a2[3] != 606765893 )
      return 2147500034LL;
    *a3 = a1 + 8;
  }
  return 0LL;
}
