/*
 * XREFs of ?s_RegistryChangeCB@CAccRegistryWatcher@DataModel@SystemSettings@@CAXPEAX@Z @ 0x180037D70
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_8c25cdabcb585520728ad38435a3ad89_@@@Z @ 0x180030164 (--$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

void __fastcall SystemSettings::DataModel::CAccRegistryWatcher::s_RegistryChangeCB(__int64 a1)
{
  if ( a1 )
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_8c25cdabcb585520728ad38435a3ad89_>(a1);
}
