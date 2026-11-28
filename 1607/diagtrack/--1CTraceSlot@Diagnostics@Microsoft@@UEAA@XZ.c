/*
 * XREFs of ??1CTraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F139C
 * Callers:
 *     _Microsoft::Diagnostics::CMiniSlot::CMiniSlot_::_1_::dtor$0 @ 0x18005B4F6 (_Microsoft--Diagnostics--CMiniSlot--CMiniSlot_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAotSlot::CAotSlot_::_1_::dtor$0 @ 0x18005BEC1 (_Microsoft--Diagnostics--CAotSlot--CAotSlot_--_1_--dtor$0.c)
 *     ??_GCTraceSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F14F0 (--_GCTraceSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F4EA0 (--_ECAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::CAotSlot::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800F4EF2 (_Microsoft--Diagnostics--CAotSlot--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     ??1CMiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F6F68 (--1CMiniSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CMiniSlot::_CMiniSlot_::_1_::dtor$0 @ 0x1800F70BE (_Microsoft--Diagnostics--CMiniSlot--_CMiniSlot_--_1_--dtor$0.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?clear@?$list@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180047260 (-clear@-$list@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V-$.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18004729C (-clear@-$list@U-$pair@$$CBU_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@.c)
 *     ??1CTracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FA798 (--1CTracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceSlot::~CTraceSlot(Microsoft::Diagnostics::CTraceSlot *this)
{
  char *v2; // rcx
  char *v3; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::CTraceSlot::`vftable';
  Microsoft::Diagnostics::CTracer::~CTracer((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 280));
  v2 = (char *)*((_QWORD *)this + 30);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*((_QWORD *)this + 32) - (_QWORD)v2) >> 3, 8uLL);
    *((_QWORD *)this + 30) = 0LL;
    *((_QWORD *)this + 31) = 0LL;
    *((_QWORD *)this + 32) = 0LL;
  }
  std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::clear((__int64)this + 224);
  std::_Deallocate(*((char **)this + 28), 1uLL, 0x28uLL);
  v3 = (char *)*((_QWORD *)this + 22);
  if ( v3 )
  {
    std::_Deallocate(v3, (__int64)(*((_QWORD *)this + 24) - (_QWORD)v3) >> 3, 8uLL);
    *((_QWORD *)this + 22) = 0LL;
    *((_QWORD *)this + 23) = 0LL;
    *((_QWORD *)this + 24) = 0LL;
  }
  std::list<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::clear((__int64)this + 160);
  std::_Deallocate(*((char **)this + 20), 1uLL, 0x38uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IRundownProducer::`vftable';
}
