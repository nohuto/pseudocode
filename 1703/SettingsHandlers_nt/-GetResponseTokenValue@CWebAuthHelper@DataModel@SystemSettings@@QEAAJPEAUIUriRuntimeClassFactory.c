/*
 * XREFs of ?GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBGPEAPEAG@Z @ 0x1801AC508
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801A7BBC (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::GetResponseTokenValue(
        HSTRING *this,
        struct Windows::Foundation::IUriRuntimeClassFactory *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v5; // edi
  const wchar_t *StringRawBuffer; // rbx
  wchar_t *v7; // rax
  const wchar_t *v8; // rsi
  wchar_t *v9; // rax
  wchar_t *v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int16 *v12; // rax
  unsigned __int16 *v14; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h]
  __int64 v16; // [rsp+38h] [rbp-8h]
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string; // [rsp+78h] [rbp+38h]
  const unsigned __int16 *length; // [rsp+80h] [rbp+40h] BYREF

  length = a3;
  string = (HSTRING)a2;
  v17 = 0LL;
  *a4 = 0LL;
  v5 = -2147023728;
  if ( !*((_DWORD *)this + 2) )
  {
    string = 0LL;
    v5 = 0;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*this, (UINT32 *)&length);
    if ( StringRawBuffer )
    {
      while ( *StringRawBuffer )
      {
        v7 = wcschr(StringRawBuffer, 0x3Du);
        v8 = v7;
        if ( !v7 )
          break;
        if ( !_wcsnicmp(StringRawBuffer, L"wresult", v7 - StringRawBuffer) )
        {
          v10 = wcschr(v8 + 1, 0x26u);
          v14 = 0LL;
          v15 = 0LL;
          v16 = 0LL;
          if ( v10 )
            v11 = v10 - (v8 + 1);
          else
            v11 = -1LL;
          v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)&v14,
                 (char *)v8 + 2,
                 v11);
          if ( v5 >= 0 )
          {
            v12 = v14;
            v14 = 0LL;
            v16 = 0LL;
            v15 = 0LL;
            *a4 = v12;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
          break;
        }
        v9 = wcschr(v8, 0x26u);
        if ( v9 )
        {
          StringRawBuffer = v9 + 1;
          if ( v9 != (wchar_t *)-2LL )
            continue;
        }
        break;
      }
    }
    WindowsDeleteString(string);
    string = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)v5;
}
