/*
 * XREFs of ??_G?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005E970
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18005E474 (--1-$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::~CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
