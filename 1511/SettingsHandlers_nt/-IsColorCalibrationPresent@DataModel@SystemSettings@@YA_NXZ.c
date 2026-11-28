/*
 * XREFs of ?IsColorCalibrationPresent@DataModel@SystemSettings@@YA_NXZ @ 0x1800C3AFC
 * Callers:
 *     ?get_IsApplicable@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CB650 (-get_IsApplicable@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BD738 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     SHRegValueExistsW @ 0x1802168AC (SHRegValueExistsW.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::IsColorCalibrationPresent(SystemSettings::DataModel *this)
{
  HKEY *phkResult; // rax
  int v2; // eax
  int v3; // ecx
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  if ( !dword_1803A7518 )
  {
    dword_1803A7518 = 2;
    hKey = 0LL;
    phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ICM\\Calibration",
            0,
            0x20019u,
            phkResult) )
    {
      v2 = SHRegValueExistsW(hKey, L"DisplayCalibrator");
      v3 = dword_1803A7518;
      if ( v2 )
        v3 = 1;
      dword_1803A7518 = v3;
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  return dword_1803A7518 == 1;
}
