/*
 * XREFs of sub_180477E2C @ 0x180477E2C
 * Callers:
 *     sub_18016B9E0 @ 0x18016B9E0 (sub_18016B9E0.c)
 * Callees:
 *     ??0agent@Concurrency@@QEAA@XZ @ 0x180452E54 (--0agent@Concurrency@@QEAA@XZ.c)
 */

_DWORD *__fastcall sub_180477E2C(_DWORD *a1, char a2)
{
  a1[345] = -1073741823;
  Concurrency::agent::agent((Concurrency::agent *)(a1 + 2));
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
