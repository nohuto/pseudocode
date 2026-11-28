/*
 * XREFs of ??$ScopeExit@V_lambda_6a11e7e26eea12e06ac5b5e91a8e3355_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_6a11e7e26eea12e06ac5b5e91a8e3355_@@@details@0@$$QEAV_lambda_6a11e7e26eea12e06ac5b5e91a8e3355_@@@Z @ 0x180140AB8
 * Callers:
 *     ?EnumFontCollections@DataModel@SystemSettings@@YAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@0@Z @ 0x18015BE58 (-EnumFontCollections@DataModel@SystemSettings@@YAJAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTask.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit<_lambda_6a11e7e26eea12e06ac5b5e91a8e3355_>(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax
  __int64 v4; // xmm1_8

  v2 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 24) = 1;
  v4 = *((_QWORD *)a2 + 2);
  *(_OWORD *)a1 = v2;
  *(_QWORD *)(a1 + 16) = v4;
  return result;
}
