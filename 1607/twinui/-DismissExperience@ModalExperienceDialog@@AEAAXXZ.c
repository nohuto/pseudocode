/*
 * XREFs of ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x18040F62C
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x180410260 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$0 @ 0x18041052A (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--catch$0.c)
 * Callees:
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D601C (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x18040F5D0 (-Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x180410828 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x180413E7C (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ModalExperienceDialog::DismissExperience(ModalExperienceDialog *this)
{
  std::_Ref_count_base *v2; // rdi
  struct EventRegistrationToken *v3; // rbx
  wil::TraceLoggingProvider *v4; // rax
  ModalExperienceManagerTelemetry *v5; // rcx
  RTL_SRWLOCK *v6; // [rsp+50h] [rbp+8h] BYREF

  ObjectWithSrwLock::LockExclusive((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8, &v6);
  if ( *((_QWORD *)this + 14) )
  {
    v2 = (std::_Ref_count_base *)*((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = 0LL;
    v3 = (struct EventRegistrationToken *)*((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = 0LL;
  }
  else
  {
    v2 = 0LL;
    v3 = 0LL;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v6);
  if ( v3 )
  {
    v4 = ModalExperienceManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
    {
      ModalExperienceManagerTelemetry::Instance();
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v5, L"DismissExperience", v3[4].value);
    }
    ModalWindowExperienceManager::Dismiss((ModalWindowExperienceManager *)(*((_QWORD *)this + 13) + 96LL), v3[4]);
  }
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
