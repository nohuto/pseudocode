/*
 * XREFs of ??$_EnforceNoInPageException@V_lambda_accecc1b1671c9e46bde1c5f7ced20f5_@@@?A0x5f4c1eb3@@YAJAEBV_lambda_accecc1b1671c9e46bde1c5f7ced20f5_@@@Z @ 0x180496760
 * Callers:
 *     ?GetAlignedBeginAndEndForPositionAndSize@CFileChunkMapView@@QEBAJ_K0PEA_K1@Z @ 0x1804971A0 (-GetAlignedBeginAndEndForPositionAndSize@CFileChunkMapView@@QEBAJ_K0PEA_K1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall `anonymous namespace'::_EnforceNoInPageException<_lambda_accecc1b1671c9e46bde1c5f7ced20f5_>(
        __int64 a1)
{
  __int64 v2; // r9
  unsigned __int64 v3; // r8
  _QWORD *v4; // rcx
  unsigned __int64 v5; // rdx

  ***(_QWORD ***)a1 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL)
                    * (**(_QWORD **)(a1 + 8)
                     / *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL));
  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(v2 + 8);
  v4 = *(_QWORD **)(a1 + 8);
  v5 = *(_QWORD *)(v2 + 16);
  if ( v3 * ((*v4 + **(_QWORD **)(a1 + 24) + v3 - 1) / v3) < v5 )
    v5 = v3 * ((*v4 + **(_QWORD **)(a1 + 24) + v3 - 1) / v3);
  ***(_QWORD ***)(a1 + 32) = v5;
  return 0LL;
}
