/*
 * XREFs of _lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator() @ 0x1802464B4
 * Callers:
 *     ?RemoveAllPackageData@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x180246D10 (-RemoveAllPackageData@CDataPersistence@DataPersistence@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@IEBAXXZ @ 0x180080C70 (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wind.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18008234C (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x1800823D0 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIApplicationDataPersistence@@U?$InterfaceList@UIApplicationPositionPersistence@@U?$InterfaceList@UIApplicationWindowSizingPersistence@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180082530 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_180082530.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b86fceade579e04334cab7b36485a96__const_&___ptr64___lambda_4b86fceade579e04334cab7b36485a96__const_&___ptr64_ @ 0x1802460FC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4b86fceade579.c)
 */

__int64 __fastcall lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator()(
        DataPersistence::CDataPersistence **pszAppId,
        PCWSTR *a2)
{
  unsigned int v4; // r14d
  LONG v5; // eax
  bool v6; // sf
  DataPersistence::CDataPersistence *ptr; // rbx
  DataPersistence::CDataPersistence *v8; // rdi
  unsigned int dwTaskPoolContext; // r15d
  DataPersistence::CDataPersistence **v10; // rax
  DataPersistence::CDataPersistence *v11; // rsi
  DataPersistence::CDataPersistence *v12; // rcx
  __int64 (__fastcall *Release)(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *); // rax
  __int64 (__fastcall *v14)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  __int64 (__fastcall *v15)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  __int64 (__fastcall *v16)(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *); // rax
  Microsoft::WRL::ComPtr<DataPersistence::CDataPersistence> spThis; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int cchAppRelativeApplicationId; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int cchAppPackageFamilyName; // [rsp+3Ch] [rbp-C4h] BYREF
  DataPersistence::CDataPersistence::RemoveAllPackageData::__l5::<lambda_0cbd7811cb1e99b46e1fcbf266a76fcf>::()::__l14::<lambda_4b86fceade579e04334cab7b36485a96> v21; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t szAppPackageFamilyName[72]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t szRelativeApplicationId[72]; // [rsp+E0h] [rbp-20h] BYREF

  cchAppPackageFamilyName = 65;
  cchAppRelativeApplicationId = 66;
  v4 = 0;
  v5 = ParseApplicationUserModelId(
         *a2,
         &cchAppPackageFamilyName,
         szAppPackageFamilyName,
         &cchAppRelativeApplicationId,
         szRelativeApplicationId);
  v6 = v5 < 0;
  if ( v5 > 0 )
    v6 = 1;
  if ( !v6 )
  {
    v4 = 1;
    if ( CompareStringOrdinal((LPCWCH)pszAppId[1], -1, szAppPackageFamilyName, -1, 1) == 2 )
    {
      CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > *)&spThis);
      ptr = spThis.ptr_;
      if ( spThis.ptr_ )
      {
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spThis.ptr_->gap8,
                    *a2,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0 )
        {
          spThis.ptr_ = *pszAppId;
          v8 = spThis.ptr_;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
          v21.spThis.ptr_ = v8;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v21);
          v21.spszAppId.ptr_ = (CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)ptr;
          Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::InternalAddRef(&v21.spszAppId);
          dwTaskPoolContext = (*pszAppId)->_dwTaskPoolContext;
          v10 = (DataPersistence::CDataPersistence **)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b86fceade579e04334cab7b36485a96__const_____ptr64___lambda_4b86fceade579e04334cab7b36485a96__const_____ptr64_(
                                                        (Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4b86fceade579e04334cab7b36485a96> const &> > *)&spThis,
                                                        &v21);
          v11 = *v10;
          *v10 = 0LL;
          v12 = spThis.ptr_;
          v21.spThis.ptr_ = v11;
          if ( spThis.ptr_ )
          {
            spThis.ptr_ = 0LL;
            v12->Release(v12);
          }
          Windows::Internal::ComTaskPool::RunTask(
            Any,
            TraceLogging,
            dwTaskPoolContext,
            0,
            (Windows::Internal::IComPoolTask *)v11,
            0LL);
          Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *)&v21);
          Release = (__int64 (__fastcall *)(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *))ptr->Release;
          if ( Release == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
            CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release((CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)ptr);
          else
            Release((CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)ptr);
          if ( v8 )
          {
            v14 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v8->Release;
            if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v8);
            else
              v14(v8);
            v15 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v8->Release;
            if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v8);
            else
              v15(v8);
          }
        }
        v16 = (__int64 (__fastcall *)(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *))ptr->Release;
        if ( v16 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
          CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release((CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)ptr);
        else
          v16((CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)ptr);
      }
    }
    else
    {
      return 0;
    }
  }
  return v4;
}
