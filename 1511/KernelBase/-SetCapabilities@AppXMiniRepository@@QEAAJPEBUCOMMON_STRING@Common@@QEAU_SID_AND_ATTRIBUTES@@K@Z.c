/*
 * XREFs of ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800BD2B4
 * Callers:
 *     AppXUpdatePackageCapabilities @ 0x1800BAEC0 (AppXUpdatePackageCapabilities.c)
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000375C (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x180054E90 (RegDeleteValueW.c)
 *     ?SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800BD17C (-SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AN.c)
 */

__int64 __fastcall AppXMiniRepository::SetCapabilities(
        AppXMiniRepository *this,
        const unsigned __int16 **a2,
        struct _SID_AND_ATTRIBUTES *const a3,
        unsigned int a4)
{
  int v8; // ebx
  unsigned int v9; // esi
  struct _SID_AND_ATTRIBUTES *v10; // rbx
  LSTATUS v11; // eax
  LSTATUS v12; // eax
  AppXMiniRepository *v13; // rcx
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( !*((_DWORD *)this + 8) )
  {
    v8 = -2147024891;
    goto LABEL_29;
  }
  if ( !a2 || !*(_DWORD *)a2 )
    goto LABEL_28;
  if ( !a4 )
  {
    if ( !a3 )
    {
LABEL_16:
      v8 = Common::RegistryKey::OpenSubKey((HKEY *)this, a2[1], 983103LL, &hKey);
      if ( v8 >= 0 )
      {
        v11 = RegDeleteValueW(hKey, L"CapabilityCount");
        v8 = v11;
        if ( v11 > 0 )
          v8 = (unsigned __int16)v11 | 0x80070000;
        if ( v8 == -2147024894 )
          v8 = 0;
        if ( v8 >= 0 )
        {
          v12 = RegDeleteValueW(hKey, L"CapabilitySids");
          v8 = v12;
          if ( v12 > 0 )
            v8 = (unsigned __int16)v12 | 0x80070000;
          if ( v8 == -2147024894 )
            v8 = 0;
          if ( v8 >= 0 )
            v8 = AppXMiniRepository::SerializeCapabilitiesAndAttributes(v13, &hKey, a3, a4);
        }
      }
      goto LABEL_29;
    }
LABEL_28:
    v8 = -2147024809;
    goto LABEL_29;
  }
  if ( a4 > 0x78 || !a3 )
    goto LABEL_28;
  v9 = 0;
  v10 = a3;
  while ( RtlLengthSid(v10->Sid) <= 0x44 && RtlValidSid(v10->Sid) )
  {
    ++v9;
    ++v10;
    if ( v9 >= a4 )
      goto LABEL_16;
  }
  v8 = -2147023559;
LABEL_29:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)v8;
}
