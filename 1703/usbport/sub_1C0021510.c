/*
 * XREFs of sub_1C0021510 @ 0x1C0021510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0021510(__int64 a1, _QWORD *a2)
{
  _QWORD *PoolWithTag; // rax

  *a2 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x70627375u);
  if ( !PoolWithTag )
    return 3221225626LL;
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  PoolWithTag[2] = 0LL;
  *(_OWORD *)PoolWithTag = xmmword_1C0043E60;
  *((_DWORD *)PoolWithTag + 4) = 2687024;
  *((_WORD *)PoolWithTag + 10) = 0;
  *a2 = PoolWithTag;
  return 0LL;
}
