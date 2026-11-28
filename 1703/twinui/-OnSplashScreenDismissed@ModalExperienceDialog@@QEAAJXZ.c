/*
 * XREFs of ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ @ 0x1803057CC
 * Callers:
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x18030CD14 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x180304AB0 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x180305C54 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180306094 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4Reporti.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalExperienceDialog::OnSplashScreenDismissed(
        ModalExperienceDialog *this,
        wil::ReportingKind a2,
        unsigned __int64 a3)
{
  HRESULT refreshed; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  CAutoSRWExclusiveLock lock; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(a2) = 3;
  wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService((bool)this, a2, a3);
  ObjectWithSrwLock::LockExclusive((ObjectWithSrwLock *)&this->gap8[*(int *)(*(_QWORD *)this->gap8 + 4LL)], &lock);
  this->m_dialogSuppressionFlags &= ~1u;
  if ( lock._psrwLock )
    ReleaseSRWLockExclusive(&lock._psrwLock->m_SRWLock);
  refreshed = ModalExperienceDialog::RefreshModalState(this);
  v5 = refreshed;
  if ( refreshed >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x9A8u,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    refreshed);
  return v5;
}
