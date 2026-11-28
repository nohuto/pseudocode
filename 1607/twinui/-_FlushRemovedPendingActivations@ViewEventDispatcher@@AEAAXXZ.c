/*
 * XREFs of ?_FlushRemovedPendingActivations@ViewEventDispatcher@@AEAAXXZ @ 0x180545A00
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_119b7ac07a3a2ff7e5e3464a43ca6952_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180544730 (-Run@-$CTaskWrapper@V_lambda_119b7ac07a3a2ff7e5e3464a43ca6952_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?v_ShutdownServices@ViewEventDispatcher@@UEAAJPEAUIProfferService@@@Z @ 0x1805462F0 (-v_ShutdownServices@ViewEventDispatcher@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Step@?$CLinkedWalk@UPendingActivationData@ViewEventDispatcher@@@@QEAAHXZ @ 0x18019DF48 (-Step@-$CLinkedWalk@UPendingActivationData@ViewEventDispatcher@@@@QEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$PendingActivationDelete@AEA_KPEBG@ViewManagerInteropTraceLogging@@SAXAEA_K$$QEAPEBG@Z @ 0x1805413E4 (--$PendingActivationDelete@AEA_KPEBG@ViewManagerInteropTraceLogging@@SAXAEA_K$$QEAPEBG@Z.c)
 *     ?Release@?$CTSmartObj@PEAU?$CLinkedNode@UPendingActivationData@ViewEventDispatcher@@@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18054459C (-Release@-$CTSmartObj@PEAU-$CLinkedNode@UPendingActivationData@ViewEventDispatcher@@@@V-$CTSmart.c)
 *     ?Remove@?$CLinkedWalk@UPendingActivationData@ViewEventDispatcher@@@@QEAAPEAU?$CLinkedNode@UPendingActivationData@ViewEventDispatcher@@@@XZ @ 0x180544640 (-Remove@-$CLinkedWalk@UPendingActivationData@ViewEventDispatcher@@@@QEAAPEAU-$CLinkedNode@UPendi.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ViewEventDispatcher::_FlushRemovedPendingActivations(ViewEventDispatcher *this)
{
  RTL_SRWLOCK *v1; // rdi
  char *v2; // rsi
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  _QWORD v5[3]; // [rsp+28h] [rbp-18h] BYREF
  _QWORD *v6; // [rsp+60h] [rbp+20h] BYREF
  RTL_SRWLOCK *v7; // [rsp+68h] [rbp+28h] BYREF
  PCWSTR StringRawBuffer; // [rsp+70h] [rbp+30h] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 200);
  v2 = (char *)this + 480;
  while ( 1 )
  {
    v6 = 0LL;
    CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v7, v1);
    v5[0] = v2;
    v5[1] = 0LL;
    if ( !(unsigned int)CLinkedWalk<ViewEventDispatcher::PendingActivationData>::Step((__int64)v5) )
      break;
    v3 = CLinkedWalk<ViewEventDispatcher::PendingActivationData>::Remove((__int64)v5);
    CTSmartObj<CLinkedNode<ViewEventDispatcher::PendingActivationData> *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((__int64 *)&v6);
    v6 = v3;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v7);
    v4 = v3[3];
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)v3[2], 0LL);
    ViewManagerInteropTraceLogging::PendingActivationDelete<unsigned __int64 &,unsigned short const *>(
      (__int64)(v3 + 1),
      &StringRawBuffer);
    CTSmartObj<CLinkedNode<ViewEventDispatcher::PendingActivationData> *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((__int64 *)&v6);
    CTSmartObj<CLinkedNode<ViewEventDispatcher::PendingActivationData> *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((__int64 *)&v6);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v7);
  CTSmartObj<CLinkedNode<ViewEventDispatcher::PendingActivationData> *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((__int64 *)&v6);
}
