/*
 * XREFs of ?_SetProvider@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x1800A2254
 * Callers:
 *     ?SetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18009F580 (-SetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspect.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180096CB8 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win_ea_180096CB8.c)
 *     ?GetNext@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@AEAPEAU__POSITION@@@Z @ 0x1800A58DC (-GetNext@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_SetProvider(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        struct IInspectable *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rsi
  const WCHAR *v11; // rax
  _QWORD v13[2]; // [rsp+30h] [rbp-10h] BYREF
  HSTRING string; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF
  __int64 v16; // [rsp+80h] [rbp+40h] BYREF
  BSTR bstrString; // [rsp+88h] [rbp+48h] BYREF

  v13[1] = -2LL;
  *((_QWORD *)this + 116) = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v4 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v16);
  if ( v4 >= 0 )
  {
    string = 0LL;
    v5 = v16;
    WindowsDeleteString(0LL);
    string = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 152LL))(v5, &string);
    if ( v4 >= 0 )
    {
      v15 = 0LL;
      v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 117);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      v4 = (**v6)(v6, &GUID_dcbbbab6_2009_4bbb_aaee_338e368af6fa, &v15);
      if ( v4 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
               (const WCHAR **)this + 118,
               StringRawBuffer,
               -1) == 2 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, char *))(*(_QWORD *)v15 + 96LL))(
                 v15,
                 1LL,
                 0LL,
                 63LL,
                 (char *)this + 968);
        }
        else
        {
          v9 = *((_QWORD *)this + 110);
          for ( v13[0] = v9; v9; v9 = v13[0] )
          {
            v10 = *(_QWORD *)ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::GetNext(
                               v8,
                               v13);
            v11 = WindowsGetStringRawBuffer(string, 0LL);
            if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                   (const WCHAR **)v10,
                   v11,
                   -1) == 2 )
            {
              *((_QWORD *)this + 116) = v10;
              bstrString = 0LL;
              if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v15 + 40LL))(v15, &bstrString) >= 0
                && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                     (const WCHAR **)(v10 + 24),
                     bstrString,
                     -1) == 2 )
              {
                v4 = 1;
              }
              else
              {
                v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, char *))(*(_QWORD *)v15 + 96LL))(
                       v15,
                       2LL,
                       *(_QWORD *)(v10 + 24),
                       *(unsigned int *)(v10 + 52),
                       (char *)this + 968);
              }
              SysFreeString(bstrString);
            }
            if ( v4 < 0 )
              break;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    WindowsDeleteString(string);
    string = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v4;
}
