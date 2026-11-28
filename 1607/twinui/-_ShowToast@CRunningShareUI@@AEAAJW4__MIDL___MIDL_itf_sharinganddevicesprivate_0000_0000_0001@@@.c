/*
 * XREFs of ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1804D8FE8
 * Callers:
 *     _lambda_514c8486f2a51aacd3070fc8e6a2d832_::_lambda_invoker_cdecl_ @ 0x1804D8C30 (_lambda_514c8486f2a51aacd3070fc8e6a2d832_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180283510 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x1804503AC (-GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x1804D43D0 (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ?Reset@ErrorToastInfo@@QEAAXXZ @ 0x1804D8F14 (-Reset@ErrorToastInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CRunningShareUI::_ShowToast(__int64 a1, int a2)
{
  int SystemToastPrompt; // edi
  struct ISystemToastPrompt *v5; // rbx
  __int64 v6; // rsi
  __int128 v7; // xmm6
  int v8; // eax
  const WCHAR *v9; // rcx
  int v10; // eax
  LPVOID v11; // rbx
  __int64 v12; // rdi
  HWND DesktopWindow; // rax
  __int64 v15; // [rsp+38h] [rbp-79h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-71h] BYREF
  __int64 v17; // [rsp+48h] [rbp-69h] BYREF
  struct ISystemToastPrompt *v18; // [rsp+50h] [rbp-61h] BYREF
  int v19; // [rsp+58h] [rbp-59h] BYREF
  RTL_SRWLOCK *v20; // [rsp+60h] [rbp-51h] BYREF
  unsigned __int16 *v21[3]; // [rsp+68h] [rbp-49h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-31h] BYREF
  __int64 v23; // [rsp+98h] [rbp-19h]
  __int128 v24; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+7h]

  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  SystemToastPrompt = GetSystemToastPrompt(&v18);
  if ( SystemToastPrompt >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v5 = v18;
    SystemToastPrompt = (*(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64 *))(*(_QWORD *)v18 + 48LL))(
                          v18,
                          5LL,
                          &v15);
    if ( SystemToastPrompt < 0 )
    {
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      goto LABEL_37;
    }
    memset(v21, 0, sizeof(v21));
    SystemToastPrompt = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                          (WCHAR **)v21,
                          (HINSTANCE)&_ImageBase,
                          9546LL);
    if ( SystemToastPrompt >= 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&hstringHeader,
        (const WCHAR *)v21[0]);
      SystemToastPrompt = (*(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, PVOID))(*(_QWORD *)v5 + 56LL))(
                            v5,
                            v15,
                            1LL,
                            hstringHeader.Reserved.Reserved1);
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 40, (__int64)&v20);
    if ( a2 == 1 )
      v6 = a1 + 48;
    else
      v6 = a1 + 168;
    v7 = *(_OWORD *)(v6 + 80);
    if ( SystemToastPrompt < 0 )
    {
LABEL_26:
      ErrorToastInfo::Reset((ErrorToastInfo *)v6);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
      if ( SystemToastPrompt >= 0 )
      {
        v23 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.SystemToast.Share",
          0x1Au,
          0x19u);
        SystemToastPrompt = (*(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, int *))(*(_QWORD *)v5 + 32LL))(
                              v5,
                              v15,
                              v23,
                              &v19);
        if ( SystemToastPrompt >= 0 && !v19 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          SystemToastPrompt = CoCreateInstance(
                                (const IID *const)(v6 + 104),
                                0LL,
                                4u,
                                &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
                                &ppv);
          if ( SystemToastPrompt >= 0 )
          {
            v17 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
            SystemToastPrompt = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                                  ppv,
                                  &GUID_b9b939fe_429a_45a0_8934_247a0c66348f,
                                  &v17);
            if ( SystemToastPrompt >= 0 )
            {
              v24 = v7;
              SystemToastPrompt = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v17 + 24LL))(
                                    v17,
                                    1LL,
                                    &v24);
              if ( SystemToastPrompt >= 0 )
              {
                v11 = ppv;
                v12 = *(_QWORD *)ppv;
                DesktopWindow = GetDesktopWindow();
                SystemToastPrompt = (*(__int64 (__fastcall **)(LPVOID, _QWORD, HWND))(v12 + 24))(
                                      v11,
                                      0LL,
                                      DesktopWindow);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
      goto LABEL_36;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    if ( a2 == 1 )
    {
      if ( *(_DWORD *)v6 != 3 )
      {
        v24 = 0uLL;
        v25 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        v9 = *(const WCHAR **)(v6 + 32);
        *((_QWORD *)&v24 + 1) = -1LL;
        v25 = -1LL;
        SystemToastPrompt = GenerateAppNameFromAppId(v9, 0, &v24);
        if ( SystemToastPrompt >= 0 )
        {
          if ( *(_DWORD *)v6 == 2 )
            v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    (WCHAR **)&hstringHeader,
                    (HINSTANCE)&_ImageBase,
                    9548LL,
                    (_QWORD)v24);
          else
            v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    (WCHAR **)&hstringHeader,
                    (HINSTANCE)&_ImageBase,
                    9547LL,
                    *(_QWORD *)(v6 + 56),
                    (_QWORD)v24);
          SystemToastPrompt = v10;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        goto LABEL_23;
      }
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (WCHAR **)&hstringHeader,
             (HINSTANCE)&_ImageBase,
             9549LL);
    }
    else if ( *(_DWORD *)v6 == 3 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (WCHAR **)&hstringHeader,
             (HINSTANCE)&_ImageBase,
             9551LL);
    }
    else
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (WCHAR **)&hstringHeader,
             (HINSTANCE)&_ImageBase,
             9550LL,
             *(_QWORD *)(v6 + 56));
    }
    SystemToastPrompt = v8;
LABEL_23:
    if ( SystemToastPrompt >= 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&v24,
        (const WCHAR *)hstringHeader.Reserved.Reserved1);
      SystemToastPrompt = (*(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, _QWORD))(*(_QWORD *)v5 + 56LL))(
                            v5,
                            v15,
                            2LL,
                            v24);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    goto LABEL_26;
  }
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)SystemToastPrompt;
}
