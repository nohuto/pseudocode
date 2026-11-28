/*
 * XREFs of sub_180030CD0 @ 0x180030CD0
 * Callers:
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180030CD0(__int64 a1)
{
  bool v1; // zf
  BOOL result; // eax

  v1 = (*(_DWORD *)(a1 + 48))-- == 1;
  if ( v1 )
  {
    v1 = *(_DWORD *)(a1 + 32) == 0;
    *(_DWORD *)(a1 + 36) = 2;
    if ( v1 || !*(_QWORD *)(a1 + 40) )
      return sub_180030C98(a1);
  }
  return result;
}
