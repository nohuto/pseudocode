/*
 * XREFs of ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180277054
 * Callers:
 *     ?load_marshaled@cloud_store@wil@@AEAA?AVversioned_buffer@details@2@PEAUHSTRING__@@W4cloud_store_load_options@2@@Z @ 0x180277A68 (-load_marshaled@cloud_store@wil@@AEAA-AVversioned_buffer@details@2@PEAUHSTRING__@@W4cloud_store_.c)
 *     ?save_marshaled@cloud_store@wil@@AEAA?AVcloud_store_save_result@2@PEAUHSTRING__@@AEBVversioned_buffer@details@2@PEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x1802794C4 (-save_marshaled@cloud_store@wil@@AEAA-AVcloud_store_save_result@2@PEAUHSTRING__@@AEBVversioned_b.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180064B58 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?CreateCloudStoreDefault@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@XZ @ 0x18026B0A4 (-CreateCloudStoreDefault@details@wil@@YA-AV-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windo.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
RTL_SRWLOCK *__fastcall wil::details::shared_cloud_store_state::get_cloud_store(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v2; // rbx
  void *v3; // rax
  PVOID Ptr; // rcx
  void *v6; // [rsp+40h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp+10h] BYREF

  v2 = a1 + 2;
  if ( !a1[2].Ptr )
  {
    wil::details::CreateCloudStoreDefault((HSTRING)&v6);
    wil::srwlock::lock_exclusive(a1, &SRWLock);
    if ( !v2->Ptr )
    {
      v3 = v6;
      v6 = 0LL;
      Ptr = v2->Ptr;
      v2->Ptr = v3;
      if ( Ptr )
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v6);
  }
  return v2;
}
