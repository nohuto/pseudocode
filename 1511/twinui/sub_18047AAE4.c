/*
 * XREFs of sub_18047AAE4 @ 0x18047AAE4
 * Callers:
 *     sub_18016BF80 @ 0x18016BF80 (sub_18016BF80.c)
 * Callees:
 *     ??0agent@Concurrency@@QEAA@XZ @ 0x180452E54 (--0agent@Concurrency@@QEAA@XZ.c)
 */

_DWORD *__fastcall sub_18047AAE4(_DWORD *a1, char a2)
{
  a1[353] = -1073741823;
  Concurrency::agent::agent((Concurrency::agent *)(a1 + 10));
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
