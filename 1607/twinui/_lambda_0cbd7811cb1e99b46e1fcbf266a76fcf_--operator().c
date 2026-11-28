/*
 * XREFs of _lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator() @ 0x180343430
 * Callers:
 *     ??$RemoveIf@V_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_@@@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAXV_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_@@@Z @ 0x180343210 (--$RemoveIf@V_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_@@@-$CStringHashTable@W4PERSISTED_APPLICAT.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18015221C (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@IEBAXXZ @ 0x180152298 (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wind.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x180152300 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIApplicationDataPersistence@@U?$InterfaceList@UIApplicationPositionPersistence@@U?$InterfaceList@UIApplicationWindowSizingPersistence@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801759C0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_1801759C0.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@AEBV_lambda_4b86fceade579e04334cab7b36485a96_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_4b86fceade579e04334cab7b36485a96_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEBV_lambda_4b86fceade579e04334cab7b36485a96_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_4b86fceade579e04334cab7b36485a96_@@@Z @ 0x180342F1C (--$Make@V-$CTaskWrapper@AEBV_lambda_4b86fceade579e04334cab7b36485a96_@@@ComTaskPool@Internal@Win.c)
 *     _lambda_fdabbbdaaac0a72b43bd9429a9102e38_::__lambda_fdabbbdaaac0a72b43bd9429a9102e38_ @ 0x1803433BC (_lambda_fdabbbdaaac0a72b43bd9429a9102e38_--__lambda_fdabbbdaaac0a72b43bd9429a9102e38_.c)
 */

__int64 __fastcall lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator()(LPCWCH *a1, PCWSTR *a2)
{
  unsigned int v4; // r14d
  LONG v5; // eax
  bool v6; // sf
  __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned int v10; // r15d
  char **v11; // rax
  char *v12; // rsi
  __int64 v13; // rcx
  volatile int *v14; // rdx
  __int64 (__fastcall *v15)(__int64, volatile int *); // rax
  __int64 (__fastcall *v16)(__int64); // rax
  LPCWCH v18; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  char *v23; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+F0h] [rbp-10h] BYREF

  packageFamilyNameLength = 65;
  packageRelativeApplicationIdLength = 66;
  v4 = 0;
  v5 = ParseApplicationUserModelId(
         *a2,
         &packageFamilyNameLength,
         packageFamilyName,
         &packageRelativeApplicationIdLength,
         packageRelativeApplicationId);
  v6 = v5 < 0;
  if ( v5 > 0 )
    v6 = 1;
  if ( !v6 )
  {
    v4 = 1;
    if ( CompareStringOrdinal(a1[1], -1, packageFamilyName, -1, 1) == 2 )
    {
      CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(&v18);
      v8 = (__int64)v18;
      if ( v18 )
      {
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)(v18 + 4),
                    (__int64)*a2,
                    0xFFFFFFFFFFFFFFFFuLL,
                    v7) >= 0 )
        {
          v18 = *a1;
          v9 = (__int64)v18;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
          v21 = v9;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v21);
          v22 = v8;
          Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::InternalAddRef(&v22);
          v10 = *((_DWORD *)*a1 + 34);
          v11 = (char **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4b86fceade579e04334cab7b36485a96_ const &>,_lambda_4b86fceade579e04334cab7b36485a96_ const &>(
                           &v18,
                           &v21);
          v12 = *v11;
          *v11 = 0LL;
          v13 = (__int64)v18;
          v23 = v12;
          if ( v18 )
          {
            v18 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          Windows::Internal::ComTaskPool::RunTask(3u, 2u, v10, 0, (__int64)v12, 0LL);
          Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v23);
          lambda_fdabbbdaaac0a72b43bd9429a9102e38_::__lambda_fdabbbdaaac0a72b43bd9429a9102e38_(&v21);
          if ( v9 )
          {
            v15 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v9 + 16LL);
            if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                v9,
                v14);
            else
              ((void (__fastcall *)(__int64))v15)(v9);
          }
        }
        v16 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL);
        if ( v16 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
          CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v8);
        else
          v16(v8);
      }
    }
    else
    {
      return 0;
    }
  }
  return v4;
}
