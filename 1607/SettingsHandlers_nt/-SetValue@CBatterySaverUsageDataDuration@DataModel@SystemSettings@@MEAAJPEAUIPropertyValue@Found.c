/*
 * XREFs of ?SetValue@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18008E9A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataDuration::SetValue(
        SystemSettings::DataModel::CBatterySaverUsageDataDuration *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int ResourceStringById; // ebx
  const WCHAR *StringRawBuffer; // r15
  unsigned __int64 v6; // rdi
  SystemSettings::DataModel **v7; // rsi
  unsigned __int16 **v8; // r8
  PCWSTR psz1; // [rsp+28h] [rbp-18h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+38h] [rbp-8h]
  HSTRING string; // [rsp+68h] [rbp+28h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
                         a2,
                         &string);
  if ( ResourceStringById >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v6 = 0LL;
    v7 = (SystemSettings::DataModel **)&SystemSettings::DataModel::CBatterySaverUsageDataDuration::_sc_rgridpDurationValues;
    while ( 1 )
    {
      psz1 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz1);
      v11 = -1LL;
      v12 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v7, (STRSAFE_LPWSTR *)&psz1, v8);
      if ( ResourceStringById < 0 )
        break;
      if ( !StrCmpLogicalW(psz1, StringRawBuffer) )
      {
        *((_DWORD *)this + 74) = *((_DWORD *)&SystemSettings::DataModel::CBatterySaverUsageDataDuration::_sc_rgridpDurationValues
                                 + 4 * v6
                                 + 2);
        (*(void (__fastcall **)(SystemSettings::DataModel::CBatterySaverUsageDataDuration *, SystemSettings::DataModel::CBatterySaverUsageDataDuration *))(*(_QWORD *)this + 192LL))(
          this,
          this);
        break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz1);
      ++v6;
      v7 += 2;
      if ( v6 >= 3 )
      {
        ResourceStringById = -2147467259;
        goto LABEL_9;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz1);
  }
LABEL_9:
  WindowsDeleteString(string);
  return (unsigned int)ResourceStringById;
}
