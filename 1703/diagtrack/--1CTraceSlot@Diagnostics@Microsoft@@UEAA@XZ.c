/*
 * XREFs of ??1CTraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801456B0
 * Callers:
 *     _Microsoft::Diagnostics::CAotSlot::CAotSlot_::_1_::dtor$0 @ 0x18008A3E9 (_Microsoft--Diagnostics--CAotSlot--CAotSlot_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CMiniSlot::CMiniSlot_::_1_::dtor$0 @ 0x18008A4B6 (_Microsoft--Diagnostics--CMiniSlot--CMiniSlot_--_1_--dtor$0.c)
 *     ??_GCTraceSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801458D0 (--_GCTraceSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18014AFB0 (--_ECAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::CAotSlot::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x18014B00F (_Microsoft--Diagnostics--CAotSlot--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     ??1CMiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014DA3C (--1CMiniSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CMiniSlot::_CMiniSlot_::_1_::dtor$0 @ 0x18014DB99 (_Microsoft--Diagnostics--CMiniSlot--_CMiniSlot_--_1_--dtor$0.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18000F2F0 (-clear@-$list@U-$pair@$$CBU_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@.c)
 *     ?clear@?$list@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18000FEE4 (-clear@-$list@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V-$.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1CTracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801516FC (--1CTracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceSlot::~CTraceSlot(Microsoft::Diagnostics::CTraceSlot *this)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx
  char *v5; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::CTraceSlot::`vftable';
  Microsoft::Diagnostics::CTracer::~CTracer((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 504));
  Microsoft::Diagnostics::CTracer::~CTracer((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 408));
  v2 = (char *)*((_QWORD *)this + 46);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*((_QWORD *)this + 48) - (_QWORD)v2) >> 3, 8uLL);
    *((_QWORD *)this + 46) = 0LL;
    *((_QWORD *)this + 47) = 0LL;
    *((_QWORD *)this + 48) = 0LL;
  }
  std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::clear((__int64)this + 352);
  std::_Deallocate(*((char **)this + 44), 1uLL, 0x28uLL);
  v3 = (char *)*((_QWORD *)this + 38);
  if ( v3 )
  {
    std::_Deallocate(v3, (__int64)(*((_QWORD *)this + 40) - (_QWORD)v3) >> 3, 8uLL);
    *((_QWORD *)this + 38) = 0LL;
    *((_QWORD *)this + 39) = 0LL;
    *((_QWORD *)this + 40) = 0LL;
  }
  std::list<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::clear((__int64)this + 288);
  std::_Deallocate(*((char **)this + 36), 1uLL, 0x38uLL);
  v4 = (char *)*((_QWORD *)this + 30);
  if ( v4 )
  {
    std::_Deallocate(v4, (__int64)(*((_QWORD *)this + 32) - (_QWORD)v4) >> 3, 8uLL);
    *((_QWORD *)this + 30) = 0LL;
    *((_QWORD *)this + 31) = 0LL;
    *((_QWORD *)this + 32) = 0LL;
  }
  std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::clear((__int64)this + 224);
  std::_Deallocate(*((char **)this + 28), 1uLL, 0x28uLL);
  v5 = (char *)*((_QWORD *)this + 22);
  if ( v5 )
  {
    std::_Deallocate(v5, (__int64)(*((_QWORD *)this + 24) - (_QWORD)v5) >> 3, 8uLL);
    *((_QWORD *)this + 22) = 0LL;
    *((_QWORD *)this + 23) = 0LL;
    *((_QWORD *)this + 24) = 0LL;
  }
  std::list<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::clear((__int64)this + 160);
  std::_Deallocate(*((char **)this + 20), 1uLL, 0x38uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
}
