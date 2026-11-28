/*
 * XREFs of ??1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E361C
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$1 @ 0x18008D6CC (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$2 @ 0x18008D6DC (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CMetadataEngine::CMetadataEngine_::_1_::dtor$9 @ 0x180091CBE (_Microsoft--Diagnostics--CMetadataEngine--CMetadataEngine_--_1_--dtor$9.c)
 *     ??1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3674 (--1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CTriggerListener::_CTriggerListener_::_1_::dtor$1 @ 0x1800E37D5 (_Microsoft--Diagnostics--CTriggerListener--_CTriggerListener_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTriggerListener::_CTriggerListener_::_1_::dtor$2 @ 0x1800E37E5 (_Microsoft--Diagnostics--CTriggerListener--_CTriggerListener_--_1_--dtor$2.c)
 *     ??1CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FE510 (--1CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VCTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VCTriggerBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180162DEC (--1-$unique_ptr@VCTriggerBuffer@Diagnostics@Microsoft@@U-$default_delete@VCTriggerBuffer@Diagnos.c)
 *     ??1CSevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180162E18 (--1CSevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180070850 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??_GCTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E41D8 (--_GCTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?_Tidy@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x1800E63D4 (-_Tidy@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 */

void __fastcall Microsoft::Diagnostics::CTriggerBuffer::~CTriggerBuffer(
        Microsoft::Diagnostics::CTriggerBuffer *this,
        void *a2)
{
  Microsoft::Diagnostics::CTriggerBufferMonitor *v3; // rcx
  wil::details *v4; // rcx

  v3 = (Microsoft::Diagnostics::CTriggerBufferMonitor *)*((_QWORD *)this + 17);
  if ( v3 )
    Microsoft::Diagnostics::CTriggerBufferMonitor::`scalar deleting destructor'(v3, (unsigned int)a2);
  v4 = (wil::details *)*((_QWORD *)this + 16);
  if ( v4 )
    wil::details::CloseHandle(v4, a2);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CTriggerBuffer *)((char *)this + 48));
  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::_Tidy(this);
  std::_Deallocate(*(char **)this, 1uLL, 0x10uLL);
  *(_QWORD *)this = 0LL;
}
