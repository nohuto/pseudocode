/*
 * XREFs of sub_18058F72C @ 0x18058F72C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_ff9e2e3e7739ed5ce4d1dc70b79c8674_@@@?$CSimpleHashTable@KV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ff9e2e3e7739ed5ce4d1dc70b79c8674_@@AEBKAEAV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@@Z @ 0x18058EE74 (--$s_EnumAdaptor@V_lambda_ff9e2e3e7739ed5ce4d1dc70b79c8674_@@@-$CSimpleHashTable@KV-$ComPtr@UITi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall sub_18058F72C(__int64 *a1, unsigned int a2, __int64 *a3)
{
  __int64 v3; // rax
  __int64 v7; // rdi
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdi
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  int v14; // ebx
  bool v15; // bl
  __int64 v17; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h]
  __int64 v19; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v21; // [rsp+60h] [rbp+20h] BYREF

  v3 = *a1;
  v21 = 0LL;
  v7 = *(_QWORD *)(v3 + 72);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 120LL))(v7, a2, &v21);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1011LL,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v8);
  *(_DWORD *)a1[1] = v9;
  if ( *(int *)a1[1] >= 0 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v10 = *a3;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v17);
    v12 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1015LL,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v11);
    *(_DWORD *)a1[1] = v12;
    if ( *(int *)a1[1] >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 40LL))(v21, v17);
      v14 = v13;
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1018LL,
          (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v13);
      *(_DWORD *)a1[1] = v14;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  v15 = *(_DWORD *)a1[1] >= 0;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a3);
  return v15;
}
