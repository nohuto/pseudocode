/*
 * XREFs of ?GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x180325FA4
 * Callers:
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180324A10 (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x18058E49C (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 */

__int64 __fastcall LoggerHelpers::GetSettingDataFromSuggestionItem(
        LoggerHelpers *this,
        struct IItem *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  int PCSettingsCommandStringFromItem; // ebx
  __int64 v8; // rbx
  unsigned __int16 *v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h]
  __int64 v15; // [rsp+58h] [rbp-8h]
  __int64 v16; // [rsp+80h] [rbp+20h] BYREF

  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  PCSettingsCommandStringFromItem = (*(__int64 (__fastcall **)(LoggerHelpers *, GUID *, GUID *, __int64 *))(*(_QWORD *)this + 72LL))(
                                      this,
                                      &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
                                      &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                      &v16);
  if ( PCSettingsCommandStringFromItem >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(1LL, v16, &v13);
    if ( PCSettingsCommandStringFromItem >= 0 )
    {
      v8 = v16;
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      PCSettingsCommandStringFromItem = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v8 + 40LL))(
                                          v8,
                                          0LL,
                                          &v10);
      if ( PCSettingsCommandStringFromItem >= 0 )
      {
        *(_QWORD *)a2 = v13;
        *a3 = v10;
        v13 = 0LL;
        v15 = 0LL;
        v14 = 0LL;
        v10 = 0LL;
        v12 = 0LL;
        v11 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)PCSettingsCommandStringFromItem;
}
