/*
 * XREFs of ??1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180093E40
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$1 @ 0x1800571FD (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$2 @ 0x18005720D (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$2.c)
 *     ??1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180093F84 (--1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VCTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VCTriggerBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800B0570 (--1-$unique_ptr@VCTriggerBuffer@Diagnostics@Microsoft@@U-$default_delete@VCTriggerBuffer@Diagnos.c)
 *     ??1CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B05A0 (--1CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004E3D8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??R?$default_delete@VCTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVCTriggerBufferMonitor@Diagnostics@Microsoft@@@Z @ 0x18009457C (--R-$default_delete@VCTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVCTriggerBufferM.c)
 *     ?_Tidy@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180097628 (-_Tidy@-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 */

void __fastcall Microsoft::Diagnostics::CTriggerBuffer::~CTriggerBuffer(Microsoft::Diagnostics::CTriggerBuffer *this)
{
  void *v1; // rdx
  wil::details *v3; // rcx

  v1 = (void *)*((_QWORD *)this + 17);
  if ( v1 )
    std::default_delete<Microsoft::Diagnostics::CTriggerBufferMonitor>::operator()();
  v3 = (wil::details *)*((_QWORD *)this + 16);
  if ( v3 )
    wil::details::CloseHandle(v3, v1);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CTriggerBuffer *)((char *)this + 48));
  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Tidy(this);
  std::_Deallocate(*(char **)this, 1uLL, 0x10uLL);
  *(_QWORD *)this = 0LL;
}
