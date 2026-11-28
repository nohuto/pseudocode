/*
 * XREFs of ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180106D58
 * Callers:
 *     ??_GTraceSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180106F50 (--_GTraceSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GAlternativeSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180111810 (--_GAlternativeSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::AotSlot::AotSlot_::_1_::dtor$0 @ 0x1801147B1 (_Microsoft--Diagnostics--AotSlot--AotSlot_--_1_--dtor$0.c)
 *     ??1AotSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180114864 (--1AotSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AotSlot::_AotSlot_::_1_::dtor$0 @ 0x180114918 (_Microsoft--Diagnostics--AotSlot--_AotSlot_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::MiniSlot::MiniSlot_::_1_::dtor$0 @ 0x180117D3A (_Microsoft--Diagnostics--MiniSlot--MiniSlot_--_1_--dtor$0.c)
 *     ??1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180117F1C (--1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::MiniSlot::_MiniSlot_::_1_::dtor$0 @ 0x180118079 (_Microsoft--Diagnostics--MiniSlot--_MiniSlot_--_1_--dtor$0.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18010935C (-clear@-$list@U-$pair@$$CBU_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@.c)
 *     ?clear@?$list@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1801093A0 (-clear@-$list@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V-$.c)
 *     ??1Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010E568 (--1Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceSlot::~TraceSlot(Microsoft::Diagnostics::TraceSlot *this)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx
  char *v5; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::TraceSlot::`vftable';
  Microsoft::Diagnostics::Tracer::~Tracer((Microsoft::Diagnostics::TraceSlot *)((char *)this + 432));
  Microsoft::Diagnostics::Tracer::~Tracer((Microsoft::Diagnostics::TraceSlot *)((char *)this + 328));
  v2 = (char *)*((_QWORD *)this + 36);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*((_QWORD *)this + 38) - (_QWORD)v2) >> 3, 8uLL);
    *((_QWORD *)this + 36) = 0LL;
    *((_QWORD *)this + 37) = 0LL;
    *((_QWORD *)this + 38) = 0LL;
  }
  std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::clear((char *)this + 272);
  std::_Deallocate(*((char **)this + 34), 1uLL, 0x28uLL);
  v3 = (char *)*((_QWORD *)this + 28);
  if ( v3 )
  {
    std::_Deallocate(v3, (__int64)(*((_QWORD *)this + 30) - (_QWORD)v3) >> 3, 8uLL);
    *((_QWORD *)this + 28) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
    *((_QWORD *)this + 30) = 0LL;
  }
  std::list<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::clear((char *)this + 208);
  std::_Deallocate(*((char **)this + 26), 1uLL, 0x38uLL);
  v4 = (char *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    std::_Deallocate(v4, (__int64)(*((_QWORD *)this + 22) - (_QWORD)v4) >> 3, 8uLL);
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::clear((char *)this + 144);
  std::_Deallocate(*((char **)this + 18), 1uLL, 0x28uLL);
  v5 = (char *)*((_QWORD *)this + 12);
  if ( v5 )
  {
    std::_Deallocate(v5, (__int64)(*((_QWORD *)this + 14) - (_QWORD)v5) >> 3, 8uLL);
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
  }
  std::list<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::clear((char *)this + 80);
  std::_Deallocate(*((char **)this + 10), 1uLL, 0x38uLL);
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
}
