/*
 * XREFs of ?get_type_services@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1803D40C8
 * Callers:
 *     ?get_datastore_id@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@PEBDPEBG@Z @ 0x1803D3E58 (-get_datastore_id@cloud_store@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PE.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18027664C (--1-$com_ptr_t@U-$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@P.c)
 *     ?CreateTypeServicesDefault@details@wil@@YA?AV?$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@XZ @ 0x1803C4D1C (-CreateTypeServicesDefault@details@wil@@YA-AV-$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@I.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall wil::details::shared_cloud_store_state::get_type_services(RTL_SRWLOCK *a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp+10h] BYREF

  v2 = (__int64 *)&a1[1];
  if ( !a1[1].Ptr )
  {
    wil::details::CreateTypeServicesDefault((__int64)&v6);
    wil::srwlock::lock_exclusive(a1, &SRWLock);
    if ( !*v2 )
    {
      v3 = v6;
      v6 = 0LL;
      v4 = *v2;
      *v2 = v3;
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    wil::com_ptr_t<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,HSTRING__ *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,HSTRING__ *>,wil::err_exception_policy>(&v6);
  }
  return v2;
}
