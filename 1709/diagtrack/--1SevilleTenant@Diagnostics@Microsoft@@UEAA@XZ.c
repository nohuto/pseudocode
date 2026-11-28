/*
 * XREFs of ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801411C0
 * Callers:
 *     ??_ESevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801413A0 (--_ESevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z @ 0x180046C04 (-Destroy@-$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z.c)
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006352C (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141E0C (-TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015BF24 (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1801892D4 (--R-$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@M.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleTenant::~SevilleTenant(Microsoft::Diagnostics::TriggerBuffer **this)
{
  Microsoft::Diagnostics::TriggerBuffer *v2; // rcx
  void *v3; // rdx
  _TP_WAIT *v4; // rcx
  Microsoft::Diagnostics::TriggerBuffer *v5; // rdi

  *this = (Microsoft::Diagnostics::TriggerBuffer *)&Microsoft::Diagnostics::SevilleTenant::`vftable';
  Microsoft::Diagnostics::SevilleTenant::TearDownSystems((Microsoft::Diagnostics::SevilleTenant *)this);
  v2 = this[84];
  if ( (unsigned __int64)v2 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  if ( this[83] )
    std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(v2);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 73));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 62));
  v4 = this[61];
  if ( v4 )
    wil::details::DestroyThreadPoolWait<0>::Destroy(v4);
  v5 = this[60];
  if ( v5 )
  {
    Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer(this[60], v3);
    operator delete(v5);
  }
  Microsoft::Diagnostics::HeartBeat::~HeartBeat((Microsoft::Diagnostics::HeartBeat *)(this + 15));
  Microsoft::Diagnostics::Tenant::~Tenant((Microsoft::Diagnostics::Tenant *)this);
}
