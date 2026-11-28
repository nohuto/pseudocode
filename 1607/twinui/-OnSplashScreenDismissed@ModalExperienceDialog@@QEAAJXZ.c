/*
 * XREFs of ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ @ 0x1804114D8
 * Callers:
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1804177F8 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x18040EEE8 (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x180410828 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 */

__int64 __fastcall ModalExperienceDialog::OnSplashScreenDismissed(ModalExperienceDialog *this)
{
  CDCompAbstractThumbnail *v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF
  CDCompAbstractThumbnail *v8; // [rsp+38h] [rbp+10h] BYREF

  ObjectWithSrwLock::LockExclusive(
    (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8),
    (CAutoSRWExclusiveLock *)&v7);
  v2 = (CDCompAbstractThumbnail *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  v8 = v2;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v7);
  if ( v2
    && (v3 = Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(
               (__int64)this,
               (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v2),
        v4 = v3,
        v3 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x795,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    v4 = 0;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  return v4;
}
