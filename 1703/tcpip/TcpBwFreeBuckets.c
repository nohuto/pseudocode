/*
 * XREFs of TcpBwFreeBuckets @ 0x1C0128298
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C004237C (TcpUpdateTcbEstats.c)
 *     TcpBwManageTrackedData @ 0x1C0065C70 (TcpBwManageTrackedData.c)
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
