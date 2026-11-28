/*
 * XREFs of ?get_IsApplicable@CPCSystemActivationLearnMore@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180196B90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x18002B394 (-GetInitResultWait@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemActivationLearnMore::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemActivationLearnMore *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl

  SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_LicenseSingleton);
  v3 = 0;
  if ( HIBYTE(word_1803A4800)
    && (SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_LicenseSingleton),
        (_BYTE)word_1803A4800)
    && (SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_LicenseSingleton),
        (_DWORD)qword_1803A47C8 == 1)
    || (SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_LicenseSingleton),
        dword_1803A4804 == 3) )
  {
    v3 = 1;
  }
  *a2 = v3;
  return 0LL;
}
