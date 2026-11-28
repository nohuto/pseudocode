/*
 * XREFs of ?SetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800FBBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180054EE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180076B8C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?SetCHStoCHTConversionStyle@CHandWritingData@@QEAAJW4STMappingStyle@@@Z @ 0x18016368C (-SetCHStoCHTConversionStyle@CHandWritingData@@QEAAJW4STMappingStyle@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::SetValue(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2)
{
  int ResourceStringById; // ebx
  int v5; // edi
  unsigned __int16 **v6; // r8
  const unsigned __int16 *v7; // r8
  HSTRING v9; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+30h] [rbp-D8h]
  __int64 v11; // [rsp+38h] [rbp-D0h]
  RTL_SRWLOCK *v12[3]; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t Buffer[128]; // [rsp+58h] [rbp-B0h] BYREF

  v12[1] = (RTL_SRWLOCK *)-2LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 25, v12);
  ResourceStringById = 0;
  v5 = 0;
  while ( v5 <= 2 )
  {
    ResourceStringById = StringCchPrintfW(
                           Buffer,
                           128LL,
                           L"SystemSettings_Language_HandwritingCHStoCHTConversion_value%u",
                           (unsigned int)v5);
    if ( ResourceStringById >= 0 )
    {
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
      v10 = -1LL;
      v11 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)Buffer,
                             (STRSAFE_LPWSTR *)&v9,
                             v6);
      if ( ResourceStringById >= 0 && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)v9, v7) )
      {
        ResourceStringById = CHandWritingData::SetCHStoCHTConversionStyle(this[26].Ptr, (unsigned int)v5);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
        break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    }
    ++v5;
    if ( ResourceStringById < 0 )
      break;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v12);
  return (unsigned int)ResourceStringById;
}
