/*
 * XREFs of ?OnThemeColorsChanged@ColorSingleton@Personalization@SystemSettings@@IEAAJPEAUIInspectable@@0@Z @ 0x1801A5020
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::OnThemeColorsChanged(
        SystemSettings::Personalization::ColorSingleton *this,
        struct IInspectable *a2,
        struct IInspectable *a3)
{
  unsigned int *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  v4 = (unsigned int *)&v5;
  SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
    (__int64)this,
    &v4);
  return 0LL;
}
