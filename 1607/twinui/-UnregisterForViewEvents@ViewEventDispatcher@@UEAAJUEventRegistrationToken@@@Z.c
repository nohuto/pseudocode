/*
 * XREFs of ?UnregisterForViewEvents@ViewEventDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x1805450E0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E4D2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ @ 0x18017C058 (-InternalRelease@-$ComPtr@V-$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ViewEventDispatcher::UnregisterForViewEvents(RTL_SRWLOCK *this, struct EventRegistrationToken a2)
{
  unsigned int v3; // esi
  void *v4; // rdi
  char *Ptr; // rdx
  _BYTE *v6; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 value; // [rsp+58h] [rbp+10h]
  RTL_SRWLOCK *v11; // [rsp+60h] [rbp+18h] BYREF

  value = a2.value;
  v3 = 0;
  v9 = 0LL;
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v11, this + 25);
  v4 = 0LL;
  if ( !this[31].Ptr )
    goto LABEL_11;
  Ptr = (char *)this[30].Ptr;
  while ( *(_QWORD *)(*(_QWORD *)Ptr + 40LL) != value )
  {
    v4 = (char *)v4 + 1;
    Ptr += 8;
    if ( v4 >= this[31].Ptr )
      goto LABEL_11;
  }
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v9, (_QWORD *)this[30].Ptr + (_QWORD)v4);
  if ( v4 < this[31].Ptr )
  {
    Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease((__int64 *)this[30].Ptr + (_QWORD)v4);
    v6 = this[31].Ptr;
    if ( v4 != v6 - 1 )
      memmove(
        (char *)this[30].Ptr + 8 * (_QWORD)v4,
        (char *)this[30].Ptr + 8 * (_QWORD)v4 + 8,
        8 * (v6 - (_BYTE *)v4) - 8);
    --this[31].Ptr;
  }
  if ( !v9 )
  {
LABEL_11:
    v3 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4CE,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)0x80070490LL);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
  Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease(&v9);
  return v3;
}
