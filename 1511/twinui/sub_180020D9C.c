/*
 * XREFs of sub_180020D9C @ 0x180020D9C
 * Callers:
 *     sub_18002093C @ 0x18002093C (sub_18002093C.c)
 *     sub_180020D10 @ 0x180020D10 (sub_180020D10.c)
 * Callees:
 *     sub_180096BC0 @ 0x180096BC0 (sub_180096BC0.c)
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 */

__int64 __fastcall sub_180020D9C(_QWORD *a1)
{
  __int64 result; // rax

  result = sub_180136840(a1 + 2);
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180096BC0();
  }
  return result;
}
