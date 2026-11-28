/*
 * XREFs of ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180082D50
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180060C30 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const_&___ptr64___lambda_6ea65115cd29c78fc2a89412f8596ec8__const_&___ptr64_ @ 0x180080CA4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6ea65115cd29c.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180080D6C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIfCallback__CStringHashTable_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_::DeleteItem_::_2_::RemoveIfFreeString_ @ 0x180080DF0 (CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHas.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z @ 0x180080E98 (-_AddUpdateItem@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@V.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18008234C (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?AddRef@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x1800823C0 (-AddRef@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x1800823D0 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIApplicationDataPersistence@@U?$InterfaceList@UIApplicationPositionPersistence@@U?$InterfaceList@UIApplicationWindowSizingPersistence@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180082530 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_180082530.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800A6070 (-s_LookupEntry@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VC.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::ClearPerSessionApplicationFlags(
        DataPersistence::CDataPersistence *this,
        wchar_t *pszAppId,
        PERSISTED_APPLICATION_DATA_FLAGS flags)
{
  unsigned int v6; // ebx
  int updated; // r14d
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rcx
  PERSISTED_APPLICATION_DATA_FLAGS value; // esi
  signed int v10; // edx
  CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v11; // rcx
  CCoSimpleArray<CImmersiveShellComponent::ISC_SERVICE,4294967294,CSimpleArrayStandardCompareHelper<CImmersiveShellComponent::ISC_SERVICE> > *p_rgPublish; // rcx
  CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *ptr; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v14; // r12
  int v15; // edi
  unsigned __int64 v16; // rsi
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v17; // rdi
  CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > >_vtbl *v18; // rax
  __int64 (__fastcall *AddRef)(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *); // rax
  unsigned int v20; // r15d
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ea65115cd29c78fc2a89412f8596ec8> const &> > *v21; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pTask; // rsi
  CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *v23; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  __int64 (__fastcall *v25)(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *); // rax
  __int64 (__fastcall *v26)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  __int64 (__fastcall *v27)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  __int64 (__fastcall *v28)(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *); // rax
  __int64 (__fastcall *v30)(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *); // rax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp-28h] BYREF
  DataPersistence::CDataPersistence::ClearPerSessionApplicationFlags::__l16::<lambda_6ea65115cd29c78fc2a89412f8596ec8> arg1; // [rsp+38h] [rbp-20h] BYREF
  wchar_t *key; // [rsp+A8h] [rbp+50h] BYREF
  PERSISTED_APPLICATION_DATA_FLAGS currentFlags; // [rsp+B0h] [rbp+58h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > spszAppId; // [rsp+B8h] [rbp+60h] BYREF

  key = pszAppId;
  v6 = flags == PADF_NONE ? 0x80070057 : 0;
  updated = v6;
  if ( flags == PADF_NONE )
    return (unsigned int)updated;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>);
  parrayT = this->_rgPublish._parrayT;
  value = PADF_NONE;
  v10 = parrayT == 0LL ? 0x8002802B : 0;
  if ( parrayT )
  {
    v11 = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            (CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *)parrayT,
            HIDWORD(this->_rgPublish._parray),
            (const wchar_t *const *)&key);
    v10 = v11->_state != OCCUPIED ? 0x8002802B : 0;
    if ( v11->_state == OCCUPIED )
      value = v11->_value;
  }
  updated = v6;
  if ( v10 < 0 || value == PADF_NONE )
    goto LABEL_37;
  p_rgPublish = &this->_rgPublish;
  currentFlags = ~flags & value;
  if ( currentFlags == PADF_NONE )
  {
    LOBYTE(arg1.spThis.ptr_) = 0;
    arg1.spszAppId.ptr_ = (CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)pszAppId;
    CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIfCallback__CStringHashTable_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_::DeleteItem_::_2_::RemoveIfFreeString_(
      (CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::DeleteItem::__l2::RemoveIfFreeString *)p_rgPublish,
      (__int64)&arg1);
    if ( LOBYTE(arg1.spThis.ptr_) )
    {
      updated = 0;
      goto LABEL_10;
    }
    updated = -2147319765;
LABEL_37:
    if ( lock.sync_ )
      ReleaseSRWLockExclusive(lock.sync_);
    return (unsigned int)updated;
  }
  updated = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              (CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy> *)p_rgPublish,
              0,
              (const wchar_t *const *)&key,
              &currentFlags);
  if ( updated < 0 )
    goto LABEL_37;
LABEL_10:
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(&spszAppId);
  ptr = spszAppId.ptr_;
  if ( spszAppId.ptr_ )
  {
    v14 = &spszAppId.ptr_->Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >;
    v15 = 0;
    if ( pszAppId )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( pszAppId[v16] );
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              &spszAppId.ptr_->Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >,
              v16);
      if ( v15 >= 0 )
      {
        StringCchCopyNW(v14->_pszStringData, v16 + 1, pszAppId, v16);
        ptr->_cchStringData = v16;
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId.ptr_->Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >);
    }
    if ( v15 >= 0 )
    {
      v17 = (DataPersistence::CDataPersistence *)((char *)this - 104);
      if ( this != (DataPersistence::CDataPersistence *)104 )
        v17->AddRef((DataPersistence::CDataPersistence *)((char *)this - 104));
      arg1.spThis.ptr_ = (DataPersistence::CDataPersistence *)((char *)this - 104);
      if ( this != (DataPersistence::CDataPersistence *)104 )
        v17->AddRef(v17);
      v18 = ptr->__vftable;
      arg1.spszAppId.ptr_ = ptr;
      AddRef = (__int64 (__fastcall *)(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *))v18->AddRef;
      if ( AddRef == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::AddRef )
        CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::AddRef(ptr);
      else
        AddRef(ptr);
      v20 = this->_lock.Value;
      v21 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const_____ptr64___lambda_6ea65115cd29c78fc2a89412f8596ec8__const_____ptr64_(
              (Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ea65115cd29c78fc2a89412f8596ec8> const &> > *)&spszAppId,
              &arg1);
      pTask = v21->ptr_;
      v21->ptr_ = 0LL;
      v23 = spszAppId.ptr_;
      if ( spszAppId.ptr_ )
      {
        spszAppId.ptr_ = 0LL;
        v23->Release(v23);
      }
      Windows::Internal::ComTaskPool::RunTask(Any, TraceLogging, v20, 0, pTask, 0LL);
      if ( pTask )
      {
        Release = pTask->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(pTask);
        else
          Release(pTask);
      }
      v25 = (__int64 (__fastcall *)(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *))ptr->Release;
      if ( v25 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
        CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(ptr);
      else
        v25(ptr);
      if ( this != (DataPersistence::CDataPersistence *)104 )
      {
        v26 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v17->Release;
        if ( v26 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v17);
        else
          v26(v17);
        v27 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v17->Release;
        if ( v27 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v17);
        else
          v27(v17);
      }
      v28 = (__int64 (__fastcall *)(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *))ptr->Release;
      if ( v28 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
        CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(ptr);
      else
        v28(ptr);
      goto LABEL_37;
    }
    v30 = (__int64 (__fastcall *)(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *))ptr->Release;
    if ( v30 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(ptr);
    else
      v30(ptr);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return 0LL;
}
