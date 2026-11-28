/*
 * XREFs of ?get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180196C90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x18002B394 (-GetInitResultWait@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProductId::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemProductId *this,
        bool *a2)
{
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_LicenseSingleton);
  if ( dword_1803A4804 == 3 )
  {
    *a2 = 0;
  }
  else
  {
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_LicenseSingleton);
    *a2 = (_BYTE)word_1803A4800 == 0;
  }
  return 0LL;
}
