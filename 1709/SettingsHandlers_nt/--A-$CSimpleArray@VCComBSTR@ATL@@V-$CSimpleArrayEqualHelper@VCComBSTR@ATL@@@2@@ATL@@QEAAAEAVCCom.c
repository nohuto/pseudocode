/*
 * XREFs of ??A?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAAEAVCComBSTR@1@H@Z @ 0x180209E74
 * Callers:
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x18020C2D4 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x18020D280 (-_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::operator[](
        __int64 a1,
        int a2)
{
  if ( a2 < 0 || a2 >= *(_DWORD *)(a1 + 8) )
  {
    RaiseException(0xC000008C, 1u, 0, 0LL);
    JUMPOUT(0x180209EA5LL);
  }
  return *(_QWORD *)a1 + 8LL * a2;
}
