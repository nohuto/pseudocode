/*
 * XREFs of ?get_buffer_factory@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UIBufferFactory@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180276FA8
 * Callers:
 *     ?output_buffer_to_buffer@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x180277E90 (-output_buffer_to_buffer@cloud_store@wil@@AEAA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@U.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180064B58 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??$GetActivationFactory@UIBufferFactory@Streams@Storage@Windows@@@details@wil@@YA?AV?$com_ptr_t@UIBufferFactory@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x18024C018 (--$GetActivationFactory@UIBufferFactory@Streams@Storage@Windows@@@details@wil@@YA-AV-$com_ptr_t@.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
RTL_SRWLOCK *__fastcall wil::details::shared_cloud_store_state::get_buffer_factory(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v2; // rbx
  void *v3; // rax
  PVOID Ptr; // rcx
  void *v6; // [rsp+40h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp+10h] BYREF

  v2 = a1 + 3;
  if ( !a1[3].Ptr )
  {
    wil::details::GetActivationFactory<Windows::Storage::Streams::IBufferFactory>((HSTRING)&v6);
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
