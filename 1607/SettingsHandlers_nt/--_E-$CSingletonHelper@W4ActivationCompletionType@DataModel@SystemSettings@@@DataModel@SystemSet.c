/*
 * XREFs of ??_E?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180071C60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800708BC (--1-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::~CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
