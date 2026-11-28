/*
 * XREFs of ?_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAPEAUHSTRING__@@33@Z @ 0x180340AFC
 * Callers:
 *     ?_CreateItemFromConnectedServiceAccount@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x180340000 (-_CreateItemFromConnectedServiceAccount@ContactActionControlBase@Internal@Contacts@ApplicationMo.c)
 *     ?_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x180340180 (-_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F2A94 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180270D54 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_GetConnectedServiceAccountData(
        __int64 *a1,
        int a2,
        __int64 *a3,
        HSTRING *a4,
        HSTRING *a5,
        _QWORD *a6)
{
  _QWORD *v6; // rax
  HSTRING v7; // rbx
  HSTRING *v8; // r13
  __int64 v13; // rax
  int v14; // edi
  PCWSTR StringRawBuffer; // rax
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdi
  HSTRING *v20; // rcx
  HSTRING v22; // [rsp+20h] [rbp-40h] BYREF
  HSTRING v23; // [rsp+28h] [rbp-38h] BYREF
  __int64 v24; // [rsp+30h] [rbp-30h] BYREF
  CTaskWindow *v25; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  LPWSTR lpsz; // [rsp+48h] [rbp-18h] BYREF
  DWORD cchLength[2]; // [rsp+50h] [rbp-10h]
  __int64 v29; // [rsp+58h] [rbp-8h]
  int v30; // [rsp+A0h] [rbp+40h] BYREF
  HSTRING v31; // [rsp+B8h] [rbp+58h] BYREF

  v6 = a6;
  v7 = 0LL;
  v8 = a5;
  *a4 = 0LL;
  string = 0LL;
  *v8 = 0LL;
  *v6 = 0LL;
  WindowsDeleteString(0LL);
  v13 = *a1;
  string = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v13 + 64))(a1, &string);
  if ( v14 >= 0 )
  {
    lpsz = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v29 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&lpsz,
            (__int64)StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL,
            v16);
    if ( v14 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      v31 = 0LL;
      v14 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
              &v31,
              (const WCHAR **)&lpsz);
      if ( v14 >= 0 )
      {
        v17 = *a3;
        LOBYTE(a5) = 0;
        v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, HSTRING **))(v17 + 64))(a3, v31, &a5);
        if ( v14 >= 0 )
        {
          if ( (_BYTE)a5 )
          {
            v25 = 0LL;
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v25);
            v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, CTaskWindow **))(*a3 + 48))(a3, v31, &v25);
            if ( v14 >= 0 )
            {
              v24 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
              v14 = (**(__int64 (__fastcall ***)(CTaskWindow *, GUID *, __int64 *))v25)(
                      v25,
                      &GUID_d703fff4_f2eb_4ee0_9178_42dacf97375f,
                      &v24);
              if ( v14 >= 0 )
              {
                v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 64LL))(v24, &v30);
                if ( v14 >= 0 && (a2 & v30) > 0 )
                {
                  v23 = 0LL;
                  WindowsDeleteString(0LL);
                  v18 = *a1;
                  v23 = 0LL;
                  v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v18 + 48))(a1, &v23);
                  if ( v14 >= 0 )
                  {
                    v19 = v24;
                    WindowsDeleteString(0LL);
                    v22 = 0LL;
                    v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 56LL))(v19, &v22);
                    if ( v14 < 0 )
                    {
                      v7 = v22;
                    }
                    else
                    {
                      v20 = (HSTRING *)a6;
                      *a4 = v31;
                      *v8 = v23;
                      *v20 = v22;
                      v31 = 0LL;
                      v23 = 0LL;
                      v22 = 0LL;
                    }
                    WindowsDeleteString(v7);
                  }
                  WindowsDeleteString(v23);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
            }
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v25);
          }
        }
      }
      WindowsDeleteString(v31);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  }
  WindowsDeleteString(string);
  return (unsigned int)v14;
}
