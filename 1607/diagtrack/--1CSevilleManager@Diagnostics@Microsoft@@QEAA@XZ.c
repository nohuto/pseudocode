/*
 * XREFs of ??1CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B05A0
 * Callers:
 *     ??_GCSevilleManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18009479C (--_GCSevilleManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18000326C (--1-$vector@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004E3D8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800852D4 (--1CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180093E40 (--1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1800B0738 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 *     ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z @ 0x1800B0A1C (-Destroy@-$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z.c)
 *     ?TearDownSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B0EC4 (-TearDownSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::CSevilleManager::~CSevilleManager(
        Microsoft::Diagnostics::CTriggerBuffer **this)
{
  Microsoft::Diagnostics::CTriggerBuffer *v2; // rcx
  Microsoft::Diagnostics::CTriggerBuffer *v3; // rdx
  void *v4; // rdx
  wil::details *v5; // rcx
  Microsoft::Diagnostics::CTriggerBuffer *v6; // rcx
  Microsoft::Diagnostics::CTriggerBuffer *v7; // rdi
  Microsoft::Diagnostics::CTriggerBuffer *v8; // rdx

  Microsoft::Diagnostics::CSevilleManager::TearDownSystems((Microsoft::Diagnostics::CSevilleManager *)this);
  v2 = this[63];
  if ( (unsigned __int64)v2 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  v3 = this[62];
  if ( v3 )
    std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v2, v3);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 51));
  v5 = this[50];
  if ( v5 )
    wil::details::CloseHandle(v5, v4);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>((__int64)(this + 47));
  v6 = this[46];
  if ( v6 )
    wil::details::DestroyThreadPoolWait<0>::Destroy(v6);
  v7 = this[45];
  if ( v7 )
  {
    Microsoft::Diagnostics::CTriggerBuffer::~CTriggerBuffer(this[45]);
    operator delete(v7);
  }
  v8 = this[44];
  if ( v8 )
    std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v6, v8);
  Microsoft::Diagnostics::CHeartBeat::~CHeartBeat((Microsoft::Diagnostics::CHeartBeat *)(this + 11));
  _Mtx_destroy_in_situ((_Mtx_t)this);
}
