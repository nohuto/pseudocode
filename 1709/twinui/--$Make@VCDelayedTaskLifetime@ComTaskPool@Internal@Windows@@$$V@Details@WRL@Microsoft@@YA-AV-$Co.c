/*
 * XREFs of ??$Make@VCDelayedTaskLifetime@ComTaskPool@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDelayedTaskLifetime@ComTaskPool@Internal@Windows@@@12@XZ @ 0x1801639EC
 * Callers:
 *     ?s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180095E78 (-s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUI.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1800977DC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CDelayedTaskLifetime> *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CDelayedTaskLifetime,>(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CDelayedTaskLifetime> *result)
{
  Windows::Internal::ComTaskPool::CDelayedTaskLifetime *v2; // rbx

  result->ptr_ = 0LL;
  v2 = (Windows::Internal::ComTaskPool::CDelayedTaskLifetime *)operator new(0x18uLL, &std::nothrow);
  if ( v2 )
  {
    v2->__vftable = 0LL;
    *(_QWORD *)&v2->gap8 = 0LL;
    v2->_spTask.ptr_ = 0LL;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v2);
    v2->__vftable = (Windows::Internal::ComTaskPool::CDelayedTaskLifetime_vtbl *)Windows::Internal::ComTaskPool::CDelayedTaskLifetime::`vftable';
    v2->_spTask.ptr_ = 0LL;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v2;
  }
  return result;
}
