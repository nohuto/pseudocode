/*
 * XREFs of ?s_RegistryChangeCB@CAccRegistryWatcher@DataModel@SystemSettings@@CAXPEAX@Z @ 0x180081470
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___ @ 0x1800F22A8 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_26cad52d00b42b52b92a839c277b8.c)
 */

void __fastcall SystemSettings::DataModel::CAccRegistryWatcher::s_RegistryChangeCB(void *a1)
{
  if ( a1 )
    SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___(a1);
}
