/*
 * XREFs of ?GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1802D0940
 * Callers:
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1802D0864 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x1802D0840 (-GetString@CPropVariant@@QEBAPEBGXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall GetUpdateInformationFromBuffer(const void *a1, unsigned int a2, HSTRING *a3, HSTRING *a4)
{
  HRESULT v8; // ebx
  const WCHAR *v9; // rax
  const WCHAR *v10; // rax
  __int64 v12; // [rsp+20h] [rbp-59h] BYREF
  void *ppv; // [rsp+28h] [rbp-51h] BYREF
  HSTRING v14; // [rsp+30h] [rbp-49h] BYREF
  HSTRING newString; // [rsp+38h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-39h] BYREF
  __int64 v17[2]; // [rsp+58h] [rbp-21h] BYREF
  HSTRING string[4]; // [rsp+68h] [rbp-11h] BYREF

  v17[1] = -2LL;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  newString = 0LL;
  v14 = 0LL;
  v17[0] = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v8 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, const void *, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, a1, a2);
    if ( v8 >= 0 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v8 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             &v12);
      if ( v8 >= 0 )
      {
        if ( a3 )
        {
          pvar.vt = 0;
          if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v12 + 24LL))(
                 v12,
                 L"ContentId",
                 &pvar) >= 0
            && pvar.vt == 31
            && pvar.hVal.QuadPart )
          {
            v9 = CPropVariant::GetString((CPropVariant *)&pvar);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, v9);
            if ( WindowsGetStringLen(string[0]) )
              v8 = WindowsDuplicateString(string[0], &newString);
            else
              v8 = -2147024809;
          }
          else
          {
            v8 = -2147467259;
          }
          PropVariantClear(&pvar);
        }
        if ( v8 >= 0 && a4 )
        {
          pvar.vt = 0;
          if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, PROPVARIANT *))(*(_QWORD *)v12 + 24LL))(
                 v12,
                 L"AppId",
                 &pvar) >= 0
            && pvar.vt == 31
            && pvar.hVal.QuadPart )
          {
            v10 = CPropVariant::GetString((CPropVariant *)&pvar);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, v10);
            if ( WindowsGetStringLen(string[0]) )
              v8 = WindowsDuplicateString(string[0], &v14);
            else
              v8 = -2147024809;
          }
          else
          {
            v8 = -2147467259;
          }
          PropVariantClear(&pvar);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      if ( v8 >= 0 )
      {
        if ( a3 )
        {
          *a3 = newString;
          newString = 0LL;
        }
        if ( a4 )
        {
          *a4 = v14;
          v14 = 0LL;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  Windows::Internal::String::~String(&v14);
  Windows::Internal::String::~String(&newString);
  return (unsigned int)v8;
}
