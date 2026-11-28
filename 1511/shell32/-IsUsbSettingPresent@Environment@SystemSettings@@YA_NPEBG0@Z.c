/*
 * XREFs of ?IsUsbSettingPresent@Environment@SystemSettings@@YA_NPEBG0@Z @ 0x180570288
 * Callers:
 *     ?IsUsbDeviceErrorDetectionCapable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180570250 (-IsUsbDeviceErrorDetectionCapable@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsUsbSlowChargingDetectionCapable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180570400 (-IsUsbSlowChargingDetectionCapable@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     ?InternalClose@?$HandleT@URegistryKeyTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1805701E0 (-InternalClose@-$HandleT@URegistryKeyTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@M.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180570458 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180570490 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Environment::IsUsbSettingPresent(
        LPCWSTR lpSubKey,
        LPCWSTR lpValueName,
        const unsigned __int16 *a3)
{
  unsigned int v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // eax
  unsigned int v7; // r8d
  bool v8; // bl
  int LastError; // eax
  bool result; // al
  unsigned int lpData; // [rsp+20h] [rbp-38h]
  unsigned int lpDataa; // [rsp+20h] [rbp-38h]
  BYTE Data[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h]
  void **v15; // [rsp+40h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD cbData; // [rsp+70h] [rbp+18h] BYREF
  DWORD Type; // [rsp+78h] [rbp+20h] BYREF

  v14 = -2LL;
  try
  {
    v15 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::RegistryKeyTraits>::`vftable';
    hKey = 0LL;
    v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hKey);
    if ( v4 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0xE0, v5, (const char *)v4, lpData);
    cbData = 4;
    v6 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, Data, &cbData);
    if ( v6 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0xED, v7, (const char *)v6, lpDataa);
    if ( Type != 4 )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0xEE, v7, (const char *)0x8007065DLL, lpDataa);
    if ( cbData != 4 )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0xEF, v7, (const char *)0x800705B6LL, lpDataa);
    v8 = *(_DWORD *)Data != 0;
    v15 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::RegistryKeyTraits>::`vftable';
    if ( hKey )
    {
      if ( !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::RegistryKeyTraits>::InternalClose((__int64)&v15) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        RaiseException(LastError, 1u, 0, 0LL);
      }
      hKey = 0LL;
    }
    result = v8;
  }
  catch ( ... )
  {
    return 0;
  }
  return result;
}
