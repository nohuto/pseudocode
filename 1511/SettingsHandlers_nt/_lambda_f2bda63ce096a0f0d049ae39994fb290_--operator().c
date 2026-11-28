/*
 * XREFs of _lambda_f2bda63ce096a0f0d049ae39994fb290_::operator() @ 0x18026F41C
 * Callers:
 *     ??$ForEach@V_lambda_f2bda63ce096a0f0d049ae39994fb290_@@@?$CTSimpleFixedArray@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@@@QEBAXV_lambda_f2bda63ce096a0f0d049ae39994fb290_@@@Z @ 0x18026DF38 (--$ForEach@V_lambda_f2bda63ce096a0f0d049ae39994fb290_@@@-$CTSimpleFixedArray@V-$ComPtr@UITileInf.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall lambda_f2bda63ce096a0f0d049ae39994fb290_::operator()(_DWORD **a1, __int64 a2, __int64 *a3)
{
  int v5; // eax
  int v6; // ebx
  bool v7; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)*a1 + 21) + 24LL))(*((_QWORD *)*a1 + 21), *a3);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1510LL,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v5);
  *a1[1] = v6;
  v7 = *a1[1] >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return v7;
}
