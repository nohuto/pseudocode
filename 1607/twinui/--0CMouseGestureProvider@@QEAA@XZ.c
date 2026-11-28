/*
 * XREFs of ??0CMouseGestureProvider@@QEAA@XZ @ 0x1803FA900
 * Callers:
 *     ??$Make@VCMouseGestureProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x1803F5DD0 (--$Make@VCMouseGestureProvider@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMouseGestureProvider@@@1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0WrlIDuiBehaviorImpl@@QEAA@XZ @ 0x18028A32C (--0WrlIDuiBehaviorImpl@@QEAA@XZ.c)
 */

CMouseGestureProvider *__fastcall CMouseGestureProvider::CMouseGestureProvider(CMouseGestureProvider *this)
{
  _QWORD *v2; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v3; // rcx

  v2 = (_QWORD *)((char *)this + 8);
  *(_QWORD *)this = &Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>::`vftable';
  WrlIDuiBehaviorImpl::WrlIDuiBehaviorImpl((CMouseGestureProvider *)((char *)this + 8));
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IGestureProvider'};
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 7) = 1;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CMouseGestureProvider::`vftable'{for `IGestureProvider'};
  *v2 = &CMouseGestureProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  CMouseGestureProvider::s_uMinimumMouseDrag = GetSystemMetrics(68) + 8;
  return this;
}
