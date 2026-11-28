/*
 * XREFs of ?GetValue@CFlightsMusEnableConfigExp@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801E17C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CFlightsMusEnableConfigExp::GetValue(
        SystemSettings::DataModel::CFlightsMusEnableConfigExp *this)
{
  LSTATUS DWORD; // eax
  unsigned int v2; // ecx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\PreviewBuilds",
            (const WCHAR *)L"EnableExperimentation",
            &v4);
  v2 = v4;
  if ( DWORD < 0 )
    v2 = 0;
  return v2 != 0;
}
