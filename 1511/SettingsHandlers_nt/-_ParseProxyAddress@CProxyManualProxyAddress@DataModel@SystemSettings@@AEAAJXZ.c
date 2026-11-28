/*
 * XREFs of ?_ParseProxyAddress@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B8238
 * Callers:
 *     ?_InitManualProxyConfig@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B7E54 (-_InitManualProxyConfig@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180024A8C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800676D0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800AD204 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCContainer_PolicySysFree@@@@@@QEAAXXZ @ 0x1800ADDF0 (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCContainer_PolicySysFree@@@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CProxyManualProxyAddress::_ParseProxyAddress(PCWSTR *this)
{
  _QWORD *v2; // r14
  int v3; // eax
  int v4; // ebx
  char *v5; // rcx
  int v6; // eax
  int v7; // eax
  LPCWSTR pwzURI[3]; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+30h] BYREF
  int v11; // [rsp+78h] [rbp+38h] BYREF
  IUri *ppURI; // [rsp+80h] [rbp+40h] BYREF
  OLECHAR *v13; // [rsp+88h] [rbp+48h] BYREF

  memset(pwzURI, 0, sizeof(pwzURI));
  v2 = this + 28;
  if ( StrStrW(this[28], L"://") )
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)pwzURI,
           (__int64)v2);
  else
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)pwzURI,
           L"http://%s",
           *v2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    ppURI = 0LL;
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppURI);
    if ( CreateUri(pwzURI[0], 0x3002B81u, 0LL, &ppURI) >= 0
      && ((int (__fastcall *)(IUri *, OLECHAR **))ppURI->GetHost)(ppURI, &v13) >= 0
      && ((int (__fastcall *)(IUri *, unsigned int *))ppURI->GetPort)(ppURI, &v10) >= 0
      && v10
      && ((int (__fastcall *)(IUri *, int *))ppURI->GetHostType)(ppURI, &v11) >= 0 )
    {
      v5 = (char *)(this + 31);
      if ( v11 == 3 )
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               (__int64)v5,
               L"[%s]",
               v13);
      else
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v5,
               (size_t *)v13,
               0xFFFFFFFFFFFFFFFFuLL);
      v4 = v6;
      if ( v6 < 0 )
        goto LABEL_18;
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)(this + 34),
             L"%u",
             v10);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 31));
      this[32] = (PCWSTR)-1LL;
      this[33] = (PCWSTR)-1LL;
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(v2, this + 31);
      if ( v4 < 0 )
      {
LABEL_18:
        CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release(&v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppURI);
        goto LABEL_19;
      }
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)(this + 34),
             (size_t *)&pszDefault,
             0xFFFFFFFFFFFFFFFFuLL);
    }
    v4 = v7;
    goto LABEL_18;
  }
LABEL_19:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pwzURI);
  return (unsigned int)v4;
}
