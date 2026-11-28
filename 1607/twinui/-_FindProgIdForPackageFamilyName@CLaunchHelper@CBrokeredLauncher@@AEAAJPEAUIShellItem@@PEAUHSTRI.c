/*
 * XREFs of ?_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUHSTRING__@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x1802D6D9C
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1802D6A08 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802C56DC (--$As@UIObjectWithProgID@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802C633C (--$GetActivationFactory@V-$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_FindProgIdForPackageFamilyName(
        CBrokeredLauncher::CLaunchHelper *this,
        struct IShellItem *a2,
        HSTRING a3,
        enum CBrokeredLauncher::CLaunchHelper::AssocStatus *a4,
        unsigned __int16 **a5)
{
  int v8; // eax
  int v9; // edi
  __int64 v10; // rbx
  __int64 v11; // rbx
  unsigned __int32 v12; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v14; // rbx
  unsigned __int16 *v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  int (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B8h] BYREF
  int v24[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h]
  __int64 v27; // [rsp+70h] [rbp-98h]
  UINT32 packageFamilyNameLength[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v29; // [rsp+80h] [rbp-88h]
  HSTRING_HEADER applicationUserModelId; // [rsp+88h] [rbp-80h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-68h]
  WCHAR packageFamilyName[72]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+138h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v29 = -2LL;
  *a5 = 0LL;
  *(_DWORD *)a4 = 0;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  *(_QWORD *)v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
  v8 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, int *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_EnumAssocHandlers,
         &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
         v24);
  v9 = v8;
  if ( v8 < 0 )
  {
    if ( v8 == -2147023741 )
      v9 = 0;
  }
  else
  {
    v23 = 0LL;
    while ( 1 )
    {
      v10 = *(_QWORD *)v24;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 1LL, &v23) )
        break;
      v22 = 0LL;
      memset(&applicationUserModelId, 0, sizeof(applicationUserModelId));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      if ( (**v23)(v23, &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed, &v22) >= 0 )
      {
        v11 = v22;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&applicationUserModelId);
        *(_QWORD *)&applicationUserModelId.Reserved.Reserved2[8] = -1LL;
        *(_QWORD *)&applicationUserModelId.Reserved.Reserved2[16] = -1LL;
        if ( (*(int (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)v11 + 32LL))(v11, &applicationUserModelId) >= 0 )
        {
          packageFamilyNameLength[1] = 65;
          packageFamilyNameLength[0] = 66;
          v12 = ParseApplicationUserModelId(
                  (PCWSTR)applicationUserModelId.Reserved.Reserved1,
                  &packageFamilyNameLength[1],
                  packageFamilyName,
                  packageFamilyNameLength,
                  packageRelativeApplicationId);
          if ( v12 )
          {
            v9 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x7A8,
                   (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                   (const char *)v12);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&applicationUserModelId);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
            goto LABEL_33;
          }
          StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
          if ( CompareStringOrdinal(packageFamilyName, -1, StringRawBuffer, -1, 1) == 2 )
          {
            v21 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(&v23, &v21) >= 0 )
            {
              v14 = v21;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
              v26 = -1LL;
              v27 = -1LL;
              if ( (*(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v14 + 32LL))(v14, &v25) >= 0 )
              {
                *(_DWORD *)a4 = 3;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&applicationUserModelId);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
                break;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&applicationUserModelId);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  }
  if ( v9 >= 0 )
  {
    v15 = v25;
    if ( !v25 || !*v25 )
    {
      v21 = 0LL;
      v31 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &applicationUserModelId,
        L"Windows.Internal.StateRepository.PackageFamily",
        0x2Fu,
        0x2Eu);
      v16 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics>>(
              v31,
              &v21);
      v9 = v16;
      v31 = 0LL;
      if ( v16 < 0 )
      {
        v17 = 1988LL;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          (const char *)(unsigned int)v16);
        goto LABEL_30;
      }
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v21 + 192LL))(
              v21,
              0LL,
              a3,
              &v20);
      v9 = v16;
      if ( v16 < 0 )
      {
        v17 = 1991LL;
        goto LABEL_29;
      }
      if ( (_BYTE)v20 )
      {
        v9 = -2147023741;
LABEL_30:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        goto LABEL_33;
      }
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v25,
              (__int64)L"Unknown",
              0xFFFFFFFFFFFFFFFFuLL,
              v18);
      v9 = v16;
      if ( v16 < 0 )
      {
        v17 = 2003LL;
        goto LABEL_29;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      v15 = v25;
    }
    v25 = 0LL;
    v27 = 0LL;
    v26 = 0LL;
    *a5 = v15;
    v9 = 0;
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7BE,
    (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
    (const char *)(unsigned int)v9);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  return (unsigned int)v9;
}
