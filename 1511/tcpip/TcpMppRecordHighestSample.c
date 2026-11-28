/*
 * XREFs of TcpMppRecordHighestSample @ 0x1C0125118
 * Callers:
 *     TcpMppNppEvaluationHelper @ 0x1C0124E1C (TcpMppNppEvaluationHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpMppRecordHighestSample(volatile signed __int32 *a1, unsigned __int32 a2)
{
  __int64 result; // rax
  int v3; // r8d

  LODWORD(result) = *a1;
  do
  {
    v3 = result;
    if ( (unsigned int)result > a2 )
      a2 = result;
    result = (unsigned int)_InterlockedCompareExchange(a1, a2, result);
  }
  while ( v3 != (_DWORD)result );
  return result;
}
