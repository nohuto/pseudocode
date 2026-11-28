/*
 * XREFs of INETADDR_SETANY @ 0x1C011DD4C
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1C011E29C (TcpEnumerateBoundEndpoints.c)
 *     WfpAlepSetBindIfListCalloutClassify @ 0x1C0159290 (WfpAlepSetBindIfListCalloutClassify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall INETADDR_SETANY(__int64 a1)
{
  __int64 result; // rax

  if ( *(_WORD *)a1 == 23 )
  {
    *(_QWORD *)a1 = 23LL;
    result = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_DWORD *)(a1 + 24) = 0;
  }
  else
  {
    result = 0LL;
    *(_QWORD *)a1 = 2LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
