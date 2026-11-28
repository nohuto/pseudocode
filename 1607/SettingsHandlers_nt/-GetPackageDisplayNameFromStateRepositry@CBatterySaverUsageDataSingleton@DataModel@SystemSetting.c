/*
 * XREFs of ?GetPackageDisplayNameFromStateRepositry@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackage@StateRepository@Internal@Windows@@PEAPEAG@Z @ 0x18008BD90
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x180089F48 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4.c)
 *     ?InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@23@@Z @ 0x18008D180 (-InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@2.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180018A00 (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18003FB10 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetPackageDisplayNameFromStateRepositry(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        struct Windows::Internal::StateRepository::IPackage *a2,
        unsigned __int16 **a3)
{
  HRESULT v5; // edi
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rsi
  unsigned __int16 *v8; // rax
  HSTRING string[2]; // [rsp+20h] [rbp-2038h] BYREF
  wchar_t pszOutBuf[4096]; // [rsp+30h] [rbp-2028h] BYREF

  string[1] = (HSTRING)-2LL;
  string[0] = 0LL;
  if ( !a2 )
    goto LABEL_8;
  WindowsDeleteString(string[0]);
  string[0] = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IPackage *, HSTRING *))(*(_QWORD *)a2 + 584LL))(
         a2,
         string);
  if ( v5 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    v5 = SHLoadIndirectString(StringRawBuffer, (PWSTR)pszOutBuf, 0x1000u, 0LL);
    if ( v5 >= 0 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( pszOutBuf[v7] );
      v8 = (unsigned __int16 *)operator new[](saturated_mul((unsigned int)(v7 + 1), 2uLL));
      *a3 = v8;
      if ( wcsncpy_s(v8, (unsigned int)(v7 + 1), pszOutBuf, (unsigned int)v7) )
      {
        operator delete[](a3);
LABEL_8:
        v5 = -2147467259;
      }
    }
  }
  WindowsDeleteString(string[0]);
  return (unsigned int)v5;
}
