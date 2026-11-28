/*
 * XREFs of ?GetValueString@CPCSystemPartialPKey@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180195800
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x18002B394 (-GetInitResultWait@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CPCSystemPartialPKey::GetValueString(
        SystemSettings::DataModel::CPCSystemPartialPKey *this,
        HSTRING *a2)
{
  HSTRING *v3; // r8
  HRESULT result; // eax
  bool v5; // cc
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  __int16 pvData; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v9; // [rsp+52h] [rbp-AEh]
  __int64 v10; // [rsp+5Ah] [rbp-A6h]
  __int16 v11; // [rsp+62h] [rbp-9Eh]
  WCHAR sourceString; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v13[1038]; // [rsp+72h] [rbp-8Eh] BYREF

  v9 = 0LL;
  v10 = 0LL;
  pvData = 0;
  v11 = 0;
  sourceString = 0;
  memset_0(v13, 0, sizeof(v13));
  pcbData = 0;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_LicenseSingleton);
  if ( (_BYTE)word_1803A4800 )
  {
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_LicenseSingleton);
    if ( (_DWORD)qword_1803A47C8 == 1 )
      return SystemSettings::DataModel::GetResourceStringById(
               (SystemSettings::DataModel *)L"SystemSettings_Activation_Store_Entitlement",
               a2,
               v3);
  }
  if ( RegOpenKeyW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
         &phkResult) )
  {
    result = GetLastError();
    v5 = result <= 0;
    goto LABEL_7;
  }
  pcbData = 20;
  result = RegGetValueW(phkResult, 0LL, L"PartialProductKey", 2u, 0LL, &pvData, &pcbData);
  v5 = result <= 0;
  if ( result )
  {
LABEL_7:
    if ( !v5 )
      return (unsigned __int16)result | 0x80070000;
    return result;
  }
  result = StringCchPrintfW((unsigned __int16 *)&sourceString, 520LL, L"XXXXX-XXXXX-XXXXX-XXXXX-%s", &pvData);
  if ( result >= 0 )
    return WindowsCreateString(&sourceString, 0x208u, a2);
  return result;
}
