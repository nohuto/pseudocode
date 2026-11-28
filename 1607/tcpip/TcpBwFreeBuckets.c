/*
 * XREFs of TcpBwFreeBuckets @ 0x1C00C1958
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C0008E80 (TcpBwManageTrackedData.c)
 *     TcpUpdateTcbEstats @ 0x1C005A200 (TcpUpdateTcbEstats.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpBwFreeBuckets(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    result = FsbFree(v2);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  return result;
}
