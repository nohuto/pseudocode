/*
 * XREFs of ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800BD878
 * Callers:
 *     AppXUpdatePackageCapabilities @ 0x1800BB120 (AppXUpdatePackageCapabilities.c)
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800024E0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x180061EC0 (RegDeleteValueW.c)
 *     ?SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800BD714 (-SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AN.c)
 */

__int64 __fastcall AppXMiniRepository::SetCapabilities(
        AppXMiniRepository *this,
        const unsigned __int16 **a2,
        struct _SID_AND_ATTRIBUTES *const a3,
        unsigned int a4)
{
  signed int v8; // ebx
  unsigned int v9; // esi
  struct _SID_AND_ATTRIBUTES *v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  LSTATUS v13; // eax
  unsigned __int64 v14; // r9
  LSTATUS v15; // eax
  AppXMiniRepository *v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( !*((_DWORD *)this + 8) )
  {
    v8 = -2147024891;
    goto LABEL_35;
  }
  if ( !a2 || !*(_DWORD *)a2 )
    goto LABEL_34;
  if ( !a4 )
  {
    if ( a3 )
    {
LABEL_34:
      v8 = -2147024809;
      goto LABEL_35;
    }
LABEL_16:
    v11 = Common::RegistryKey::OpenSubKey((HKEY *)this, a2[1], 983103LL, &hKey);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 845LL;
LABEL_32:
      v14 = (unsigned int)v11;
      goto LABEL_33;
    }
    v13 = RegDeleteValueW(hKey, L"CapabilityCount");
    v8 = v13;
    if ( v13 > 0 )
      v8 = (unsigned __int16)v13 | 0x80070000;
    if ( v8 == -2147024894 )
      v8 = 0;
    if ( v8 >= 0 )
    {
      v15 = RegDeleteValueW(hKey, L"CapabilitySids");
      v8 = v15;
      if ( v15 > 0 )
        v8 = (unsigned __int16)v15 | 0x80070000;
      if ( v8 == -2147024894 )
        v8 = 0;
      if ( v8 >= 0 )
      {
        v11 = AppXMiniRepository::SerializeCapabilitiesAndAttributes(v16, &hKey, a3, a4);
        v8 = v11;
        if ( v11 >= 0 )
          goto LABEL_35;
        v12 = 863LL;
        goto LABEL_32;
      }
      v14 = (unsigned int)v8;
      v12 = 860LL;
    }
    else
    {
      v14 = (unsigned int)v8;
      v12 = 853LL;
    }
LABEL_33:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v12,
      (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)v14);
    goto LABEL_35;
  }
  if ( a4 > 0x78 || !a3 )
    goto LABEL_34;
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
LABEL_35:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)v8;
}
