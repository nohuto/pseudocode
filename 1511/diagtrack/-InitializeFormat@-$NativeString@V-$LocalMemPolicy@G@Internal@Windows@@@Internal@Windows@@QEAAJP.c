/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180102440
 * Callers:
 *     ?FapGetBuildFlightIdCustom@@YAJAEA_K@Z @ 0x180005F10 (-FapGetBuildFlightIdCustom@@YAJAEA_K@Z.c)
 * Callees:
 *     ??$_InitializeHelper@V_lambda_0f72161ff3d33792705fa261ac5702c4_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_0f72161ff3d33792705fa261ac5702c4_@@@Z @ 0x180101FA0 (--$_InitializeHelper@V_lambda_0f72161ff3d33792705fa261ac5702c4_@@@-$NativeString@V-$LocalMemPoli.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
        __int64 a1,
        size_t *a2,
        ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeHelper<_lambda_0f72161ff3d33792705fa261ac5702c4_>(
           a1,
           a2,
           va);
}
