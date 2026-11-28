/*
 * XREFs of ?get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180196C10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x18002B394 (-GetInitResultWait@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemPartialPKey::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemPartialPKey *this,
        unsigned __int8 *a2)
{
  bool v3; // bl
  unsigned __int8 v4; // al

  SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_LicenseSingleton);
  if ( (_BYTE)word_1803A4800 )
  {
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_LicenseSingleton);
    v3 = (_DWORD)qword_1803A47C8 == 1;
  }
  else
  {
    v3 = 1;
  }
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_LicenseSingleton);
  v4 = v3;
  if ( dword_1803A4804 == 3 )
    v4 = 0;
  *a2 = v4;
  return 0LL;
}
