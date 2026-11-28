/*
 * XREFs of ??0ActivityTracker@@QEAA@XZ @ 0x1800A2C00
 * Callers:
 *     ??$MakeAndInitialize@VActivityTracker@@UIActivityTracker@@AEAPEAUIAppRankProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivityTracker@@AEAPEAUIAppRankProvider@@@Z @ 0x18008D7F8 (--$MakeAndInitialize@VActivityTracker@@UIActivityTracker@@AEAPEAUIAppRankProvider@@@Details@WRL@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

ActivityTracker *__fastcall ActivityTracker::ActivityTracker(ActivityTracker *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivityTracker,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &ActivityTracker::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  return this;
}
