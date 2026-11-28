/*
 * XREFs of ?get_IsApplicable@CActivationLearnMore@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180041CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18003C508 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?ShowLearnMoreLink@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800407B8 (-ShowLearnMoreLink@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationLearnMore::get_IsApplicable(
        SystemSettings::DataModel::CActivationLearnMore *this,
        unsigned __int8 *a2)
{
  int v2; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v6 = 0;
  *a2 = 0;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v2 = SystemSettings::DataModel::CActivationStateSingleton::ShowLearnMoreLink(Current, &v6);
    if ( v2 >= 0 )
    {
      if ( v6 )
        *a2 = 1;
    }
  }
  return (unsigned int)v2;
}
