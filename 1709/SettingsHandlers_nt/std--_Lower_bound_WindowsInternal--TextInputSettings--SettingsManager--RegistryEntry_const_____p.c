/*
 * XREFs of std::_Lower_bound_WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry_const_____ptr64_unsigned_short_const_____ptr64___int64__lambda_c003688405e1a8a868459b8fa1fa5e6e___ @ 0x1800394E4
 * Callers:
 *     ?SearchRegistryEntry@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAA_NPEBGAEAK@Z @ 0x18003A490 (-SearchRegistryEntry@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEA.c)
 *     ?SetRegistryValue@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAAXPEBGK@Z @ 0x18003A8E0 (-SetRegistryValue@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAAXP.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??1RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@XZ @ 0x180039610 (--1RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@XZ.c)
 */

LPCWCH *__fastcall std::_Lower_bound_WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry_const_____ptr64_unsigned_short_const_____ptr64___int64__lambda_c003688405e1a8a868459b8fa1fa5e6e___(
        LPCWCH *a1,
        __int64 a2,
        const WCHAR **a3)
{
  __int64 v3; // rdx
  LPCWCH *v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rax
  const WCHAR *v8; // r8
  LPCWCH *v9; // r15
  __int64 v10; // rax
  __int64 v11; // rax
  bool v12; // bl
  _QWORD v14[10]; // [rsp+30h] [rbp-88h] BYREF

  v3 = (unsigned __int128)((a2 - (__int64)a1) * (__int128)0xE38E38E38E38E39LL) >> 64;
  v5 = a1;
  v6 = v3 >> 2;
  v7 = (unsigned __int64)v3 >> 63;
LABEL_2:
  for ( v6 += v7; v6 > 0; v6 /= 2LL )
  {
    v8 = *a3;
    v14[0] = *a3;
    v9 = &v5[9 * (v6 / 2)];
    v10 = 2LL;
    do
    {
      v14[4] = 0LL;
      --v10;
    }
    while ( v10 );
    v11 = 2LL;
    do
    {
      v14[8] = 0LL;
      --v11;
    }
    while ( v11 );
    v12 = CompareStringOrdinal(*v9, -1, v8, -1, 1) == 1;
    WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::~RegistryEntry((WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)v14);
    if ( v12 )
    {
      v5 = v9 + 9;
      v7 = -1 - v6 / 2;
      goto LABEL_2;
    }
  }
  return v5;
}
