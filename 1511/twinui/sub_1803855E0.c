/*
 * XREFs of sub_1803855E0 @ 0x1803855E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180386024 @ 0x180386024 (sub_180386024.c)
 */

__int64 __fastcall sub_1803855E0(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 112) & 0x10000) == 0 )
    sub_180386024();
  return *(_QWORD *)(a1 + 56);
}
