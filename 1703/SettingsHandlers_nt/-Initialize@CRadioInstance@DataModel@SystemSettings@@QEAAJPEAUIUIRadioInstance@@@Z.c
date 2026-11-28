/*
 * XREFs of ?Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z @ 0x1801C94DC
 * Callers:
 *     ?BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioListDeviceType@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801C8960 (-BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioL.c)
 *     ?OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x1801C9B94 (-OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008BAF0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioInstance::Initialize(
        SystemSettings::DataModel::CRadioInstance *this,
        struct IUIRadioInstance *a2)
{
  int v4; // ebx
  unsigned __int16 *v6; // [rsp+38h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-30h]
  __int64 v8; // [rsp+48h] [rbp-28h]
  unsigned __int16 *v9; // [rsp+50h] [rbp-20h] BYREF
  __int64 v10; // [rsp+58h] [rbp-18h]
  __int64 v11; // [rsp+60h] [rbp-10h]
  char v12; // [rsp+98h] [rbp+28h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+30h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  v4 = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, unsigned __int16 **))(*(_QWORD *)a2 + 40LL))(a2, &v9);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, char *, char *, char *))(*(_QWORD *)a2 + 48LL))(
           a2,
           (char *)this + 208,
           (char *)this + 212,
           &v12);
    if ( v4 >= 0 )
    {
      if ( *((struct IUIRadioInstance **)this + 25) != a2 )
      {
        (*(void (__fastcall **)(struct IUIRadioInstance *))(*(_QWORD *)a2 + 8LL))(a2);
        v13 = *((_QWORD *)this + 25);
        *((_QWORD *)this + 25) = a2;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      }
      v4 = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, char *))(*(_QWORD *)a2 + 72LL))(a2, (char *)this + 220);
      if ( v4 >= 0 )
      {
        v4 = v9 ? Windows::Internal::String::_InitializeHelper((HSTRING *)this + 29, (const WCHAR *)v9) : -2147467261;
        if ( v4 >= 0 )
        {
          v6 = 0LL;
          v7 = 0LL;
          v8 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
          v7 = -1LL;
          v8 = -1LL;
          v4 = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, unsigned __int16 **))(*(_QWORD *)a2 + 24LL))(
                 a2,
                 &v6);
          if ( v4 >= 0 )
          {
            if ( v6 )
              v4 = Windows::Internal::String::_InitializeHelper((HSTRING *)this + 28, (const WCHAR *)v6);
            else
              v4 = -2147467261;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  return (unsigned int)v4;
}
