/*
 * XREFs of TcpWsdAnalyzeCacheEntry @ 0x1C012CDF4
 * Callers:
 *     TcpWsdProcessConnectionTeardown @ 0x1C000C0C4 (TcpWsdProcessConnectionTeardown.c)
 *     TcpWsdFindCacheEntry @ 0x1C012D218 (TcpWsdFindCacheEntry.c)
 * Callees:
 *     Template_qqqqqqq @ 0x1C012DE78 (Template_qqqqqqq.c)
 */

__int64 __fastcall TcpWsdAnalyzeCacheEntry(int a1, char a2, int *a3)
{
  unsigned int v3; // edi
  int v5; // r8d
  unsigned int v7; // ebp
  unsigned int v8; // esi
  bool v9; // zf
  int v11; // edx

  v3 = 0;
  v5 = a3[8];
  v7 = 0;
  v8 = 0;
  a3[8] = 0;
  if ( v5 >= 4 )
  {
    v11 = a3[15];
    if ( (v11 & 2) != 0 )
    {
      if ( a3[11] <= (unsigned int)(2 * a3[10]) )
        goto LABEL_4;
      v7 = a3[14];
      if ( (v11 & 4) != 0 )
      {
        a3[8] = 6;
        v8 = 1;
      }
      else
      {
        a3[8] = 5;
      }
      goto LABEL_5;
    }
    v9 = (v11 & 1) == 0;
  }
  else
  {
    v9 = (a3[15] & 1) == 0;
  }
  if ( !v9 )
LABEL_4:
    v3 = a3[14];
LABEL_5:
  if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
    Template_qqqqqqq(a1, (unsigned int)&TCP_WSD_CACHE_ENTRY_STATE_CHANGE, v5, 6, a1, a2, v5, a3[8], a3[12], a3[13]);
  return TcpWsdAnalyzeProfileEntry((char *)TcpWsdCache + 32 * a3[7] + 80, v3, v7, v8);
}
