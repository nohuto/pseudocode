/*
 * XREFs of ?OnAsyncInitComplete@CUserManagerSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1801F6E40
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x1801B38E8 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 */

void __fastcall SystemSettings::DataModel::CUserManagerSingleton::OnAsyncInitComplete(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  int v1; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v2; // [rsp+40h] [rbp+18h] BYREF

  v1 = 1;
  v2 = (unsigned int *)&v1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
    (__int64)this,
    &v2);
}
