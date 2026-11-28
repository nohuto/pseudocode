/*
 * XREFs of IppUpdateNeighborOffload @ 0x1C0166F58
 * Callers:
 *     IppUpdatePathOffloadHelper @ 0x1C015C760 (IppUpdatePathOffloadHelper.c)
 *     IppUpdateNeighborOffloadStateWorker @ 0x1C0167100 (IppUpdateNeighborOffloadStateWorker.c)
 * Callees:
 *     IppUpdateNeighborOffloadHelper @ 0x1C0166FBC (IppUpdateNeighborOffloadHelper.c)
 */

__int64 __fastcall IppUpdateNeighborOffload(__int64 a1, _SLIST_ENTRY *a2)
{
  __int64 result; // rax
  PSLIST_ENTRY v5; // rax

  while ( 1 )
  {
    result = *(unsigned int *)(a1 + 160);
    if ( (*(_DWORD *)(a1 + 160) & 7) != 2 || (result & 8) == 0 )
      break;
    if ( (_DWORD)result == _InterlockedCompareExchange(
                             (volatile signed __int32 *)(a1 + 160),
                             result & 0xFFFFFFF0 | 4,
                             result) )
    {
      v5 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 128));
      v5[-1].Next = a2;
      return IppUpdateNeighborOffloadHelper(a1, &v5[-2]);
    }
  }
  return result;
}
