/*
 * XREFs of TcpWsdInitializeCacheEntry @ 0x1C0126BE0
 * Callers:
 *     TcpWsdFindCacheEntry @ 0x1C012690C (TcpWsdFindCacheEntry.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_qqqqqqq @ 0x1C01275D0 (Template_qqqqqqq.c)
 */

__int64 __fastcall TcpWsdInitializeCacheEntry(_DWORD *a1, __int64 a2, int a3, int a4, int a5, int a6, char a7, char a8)
{
  __int64 result; // rax

  if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
    Template_qqqqqqq(
      (_DWORD)a1,
      (unsigned int)&TCP_WSD_CACHE_ENTRY_STATE_CHANGE,
      a3,
      a6,
      a7,
      a8,
      a1[8],
      1,
      a1[12],
      a1[13]);
  memset(a1, 0, 0x48uLL);
  a1[9] = a4;
  a1[7] = a5;
  a1[8] = 1;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *((_QWORD *)a1 + 2) = *(_QWORD *)(a2 + 16);
  result = *(unsigned int *)(a2 + 24);
  a1[6] = result;
  return result;
}
