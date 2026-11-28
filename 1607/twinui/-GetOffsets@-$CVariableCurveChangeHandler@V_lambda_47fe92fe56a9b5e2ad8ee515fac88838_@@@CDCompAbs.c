/*
 * XREFs of ?GetOffsets@?$CVariableCurveChangeHandler@V_lambda_47fe92fe56a9b5e2ad8ee515fac88838_@@@CDCompAbstractThumbnail@@UEAAJPEAMH@Z @ 0x1800C3FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_47fe92fe56a9b5e2ad8ee515fac88838_>::GetOffsets(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v3; // r9
  __int64 result; // rax
  __int64 v5; // r8

  v3 = a3;
  result = 0LL;
  if ( a3 != *(_DWORD *)(a1 + 24) )
    return 2150236427LL;
  v5 = 0LL;
  if ( (int)v3 > 0 )
  {
    do
    {
      *(_DWORD *)(a2 + 4 * v5) = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * v5);
      ++v5;
    }
    while ( v5 < v3 );
  }
  return result;
}
