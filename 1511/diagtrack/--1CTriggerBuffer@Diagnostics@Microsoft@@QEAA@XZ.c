/*
 * XREFs of ??1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800019A0
 * Callers:
 *     ??1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180001854 (--1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CTriggerListener::_CTriggerListener_::_1_::dtor$0 @ 0x18008CE08 (_Microsoft--Diagnostics--CTriggerListener--_CTriggerListener_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTriggerListener::_CTriggerListener_::_1_::dtor$1 @ 0x18008CE14 (_Microsoft--Diagnostics--CTriggerListener--_CTriggerListener_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$0 @ 0x180096F52 (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$1 @ 0x180096F5E (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$1.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ??_G?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z @ 0x18008633C (--_G-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CTriggerBuffer::~CTriggerBuffer(Microsoft::Diagnostics::CTriggerBuffer *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdi
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  v2 = (_QWORD *)((char *)this + 88);
  *v2 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close(v2);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  while ( 1 )
  {
    v3 = *((_QWORD *)this + 4);
    if ( !v3 )
      break;
    std::shared_ptr<Microsoft::Diagnostics::ITrigger>::`scalar deleting destructor'(*(_QWORD *)(*((_QWORD *)this + 1)
                                                                                              + 8
                                                                                              * ((*((_QWORD *)this + 2)
                                                                                                - 1LL) & (v3 - 1 + *((_QWORD *)this + 3)))));
    if ( (*((_QWORD *)this + 4))-- == 1LL )
      *((_QWORD *)this + 3) = 0LL;
  }
  v4 = *((_QWORD *)this + 2);
  while ( v4 )
  {
    --v4;
    v5 = *(void **)(*((_QWORD *)this + 1) + 8 * v4);
    if ( v5 )
      operator delete(v5);
  }
  v6 = (void *)*((_QWORD *)this + 1);
  if ( v6 )
    operator delete(v6);
  v7 = *(void **)this;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  operator delete(v7);
  *(_QWORD *)this = 0LL;
}
