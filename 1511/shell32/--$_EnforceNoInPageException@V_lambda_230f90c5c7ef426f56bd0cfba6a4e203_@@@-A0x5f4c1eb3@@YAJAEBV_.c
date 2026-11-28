/*
 * XREFs of ??$_EnforceNoInPageException@V_lambda_230f90c5c7ef426f56bd0cfba6a4e203_@@@?A0x5f4c1eb3@@YAJAEBV_lambda_230f90c5c7ef426f56bd0cfba6a4e203_@@@Z @ 0x1804965F0
 * Callers:
 *     ?GetAllSetBitsForChunkMapByte@CFileChunkMapView@@QEBAJ_K0PEAE@Z @ 0x180497220 (-GetAllSetBitsForChunkMapByte@CFileChunkMapView@@QEBAJ_K0PEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall `anonymous namespace'::_EnforceNoInPageException<_lambda_230f90c5c7ef426f56bd0cfba6a4e203_>(
        __int64 a1)
{
  char v1; // r9
  char v2; // al

  v1 = -1;
  if ( **(_QWORD **)a1 == **(_QWORD **)(a1 + 8) - 1LL )
  {
    v2 = 1 << (((unsigned __int64)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL) - 1LL)
              / *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL)) & 7);
    v1 = v2 | (v2 - 1);
  }
  ***(_BYTE ***)(a1 + 24) = v1;
  return 0LL;
}
