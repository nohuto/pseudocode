/*
 * XREFs of _lambda_c5bf17d86b0b79fca402ed6c816091d0_::operator() @ 0x180013CD0
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_c5bf17d86b0b79fca402ed6c816091d0_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_c5bf17d86b0b79fca402ed6c816091d0_@@AEBQEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x18026E444 (--$s_EnumAdaptor@V_lambda_c5bf17d86b0b79fca402ed6c816091d0_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall lambda_c5bf17d86b0b79fca402ed6c816091d0_::operator()(_DWORD **a1, __int64 a2, IStream **a3)
{
  HRESULT v6; // eax
  HRESULT v7; // ebx
  int v8; // eax
  int v9; // ebx
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = IStream_Reset(*a3);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5BD,
      (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v6,
      v11);
  *a1[1] = v7;
  if ( (int)*a1[1] >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, IStream *))(**((_QWORD **)*a1 + 21) + 56LL))(
           *((_QWORD *)*a1 + 21),
           a2,
           *a3);
    v9 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5C0,
        (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v8,
        v11);
    *a1[1] = v9;
  }
  return *a1[1] >= 0;
}
