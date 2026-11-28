/*
 * XREFs of ?SetValue@CMouseKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180065EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180065010 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18006CA90 (-SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeyBooleanSetting::SetValue(
        SystemSettings::DataModel::CMouseKeyBooleanSetting *this,
        char a2)
{
  int v4; // edi

  v4 = SystemSettings::DataModel::CAccSPIBooleanSetting::SetValue(this, a2);
  if ( v4 >= 0 && *(_DWORD *)(*((_QWORD *)this + 10) + 36LL) == 1 && byte_18044C7A8 != a2 )
  {
    byte_18044C7A8 = a2;
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)&qword_18044C700);
  }
  return (unsigned int)v4;
}
