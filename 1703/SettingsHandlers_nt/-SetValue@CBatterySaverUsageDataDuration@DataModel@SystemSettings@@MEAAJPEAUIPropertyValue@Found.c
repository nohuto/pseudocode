/*
 * XREFs of ?SetValue@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180099670
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?get@?$static_lazy@VBatterySaverDesktopLoggingProvider@@@details@wil@@QEAAPEAVBatterySaverDesktopLoggingProvider@@P6AXXZ@Z @ 0x180099C24 (-get@-$static_lazy@VBatterySaverDesktopLoggingProvider@@@details@wil@@QEAAPEAVBatterySaverDeskto.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataDuration::SetValue(
        SystemSettings::DataModel::CBatterySaverUsageDataDuration *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int ResourceStringById; // ebx
  const WCHAR *StringRawBuffer; // r14
  unsigned __int64 v6; // rdi
  SystemSettings::DataModel **v7; // rsi
  unsigned __int16 **v8; // r8
  __int64 v9; // rcx
  const struct _TlgProvider_t *v10; // rcx
  const struct _TlgProvider_t *v11; // rcx
  HSTRING string; // [rsp+38h] [rbp-39h] BYREF
  PCWSTR psz1; // [rsp+40h] [rbp-31h] BYREF
  __int64 v15; // [rsp+48h] [rbp-29h]
  __int64 v16; // [rsp+50h] [rbp-21h]
  __int64 v17; // [rsp+58h] [rbp-19h]
  _BYTE v18[32]; // [rsp+60h] [rbp-11h] BYREF
  char *v19; // [rsp+80h] [rbp+Fh]
  int v20; // [rsp+88h] [rbp+17h]
  int v21; // [rsp+8Ch] [rbp+1Bh]

  v17 = -2LL;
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
      v15 = 0LL;
      v16 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz1);
      v15 = -1LL;
      v16 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v7, (STRSAFE_LPWSTR *)&psz1, v8);
      if ( ResourceStringById < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz1);
        goto LABEL_11;
      }
      if ( !StrCmpLogicalW(psz1, StringRawBuffer) )
        break;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz1);
      ++v6;
      v7 += 2;
      if ( v6 >= 3 )
      {
        ResourceStringById = -2147467259;
        goto LABEL_11;
      }
    }
    *((_DWORD *)this + 74) = *((_DWORD *)&SystemSettings::DataModel::CBatterySaverUsageDataDuration::_sc_rgridpDurationValues
                             + 4 * v6
                             + 2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CBatterySaverUsageDataDuration *, SystemSettings::DataModel::CBatterySaverUsageDataDuration *))(*(_QWORD *)this + 192LL))(
      this,
      this);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz1);
    v10 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<BatterySaverDesktopLoggingProvider>::get(
                                              v9,
                                              lambda_34f4470efcff5d258dee0fdf30df764f_::_lambda_invoker_cdecl_)
                                          + 8);
    if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(v10, 0x400000000000uLL) )
    {
      v19 = (char *)this + 296;
      v20 = 4;
      v21 = 0;
      TlgWrite(v11, &unk_180329AE4, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v18);
    }
  }
LABEL_11:
  WindowsDeleteString(string);
  return (unsigned int)ResourceStringById;
}
