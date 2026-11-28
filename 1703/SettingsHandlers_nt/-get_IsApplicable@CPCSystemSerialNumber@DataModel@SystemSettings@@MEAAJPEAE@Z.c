/*
 * XREFs of ?get_IsApplicable@CPCSystemSerialNumber@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801C7140
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800735B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Initialize@CPCSystemSerialNumber@DataModel@SystemSettings@@AEAAJXZ @ 0x1801C6C48 (-_Initialize@CPCSystemSerialNumber@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemSerialNumber::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemSerialNumber *this,
        bool *a2)
{
  bool v2; // bl
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0;
  v6 = 0;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\OEMInformation",
         (const WCHAR *)L"SerialNumberIsValid",
         &v6) >= 0
    && v6 )
  {
    if ( (int)SystemSettings::DataModel::CPCSystemSerialNumber::_Initialize((HSTRING *)this) >= 0 )
      v2 = *((_QWORD *)this + 25) != 0LL;
    *a2 = v2;
  }
  return 0LL;
}
