/*
 * XREFs of ??1CSevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180162E18
 * Callers:
 *     ??_GCSevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180162F80 (--_GCSevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180006530 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800578E0 (-_Tidy@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180070850 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D22B8 (--1CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E361C (--1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?TearDownSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801638C4 (-TearDownSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CSevilleTenant::~CSevilleTenant(Microsoft::Diagnostics::CSevilleTenant *this)
{
  char *v2; // rcx
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rdx
  void *v4; // rdx
  wil::details *v5; // rcx
  void *v6; // rdx
  _TP_WAIT *v7; // rdi
  void *v8; // rdi

  *(_QWORD *)this = &Microsoft::Diagnostics::CSevilleTenant::`vftable';
  Microsoft::Diagnostics::CSevilleTenant::TearDownSystems(this);
  v2 = (char *)*((_QWORD *)this + 75);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  v3 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 74);
  if ( v3 )
    std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()((__int64)v2, v3);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CSevilleTenant *)((char *)this + 504));
  v5 = (wil::details *)*((_QWORD *)this + 62);
  if ( v5 )
    wil::details::CloseHandle(v5, v4);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Tidy((void **)this + 59);
  v7 = (_TP_WAIT *)*((_QWORD *)this + 58);
  if ( v7 )
  {
    WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 58), 1);
    CloseThreadpoolWait(v7);
  }
  v8 = (void *)*((_QWORD *)this + 57);
  if ( v8 )
  {
    Microsoft::Diagnostics::CTriggerBuffer::~CTriggerBuffer(*((Microsoft::Diagnostics::CTriggerBuffer **)this + 57), v6);
    operator delete(v8);
  }
  Microsoft::Diagnostics::CHeartBeat::~CHeartBeat((Microsoft::Diagnostics::CSevilleTenant *)((char *)this + 120));
  Microsoft::Diagnostics::CTenant::~CTenant(this);
}
