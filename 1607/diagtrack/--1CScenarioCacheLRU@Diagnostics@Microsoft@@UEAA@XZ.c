/*
 * XREFs of ??1CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D0A60
 * Callers:
 *     ??_ECScenarioCacheLRU@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D0C10 (--_ECScenarioCacheLRU@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180041184 (-clear@-$list@U-$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800AE02C (-_Tidy@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V-$a.c)
 *     ??1?$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800D09A8 (--1-$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V-$allocator@UScenarioDefAndInsert.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioCacheLRU::~CScenarioCacheLRU(
        Microsoft::Diagnostics::CScenarioCacheLRU *this)
{
  char *v2; // rcx
  char *v3; // rcx

  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CScenarioCacheLRU *)((char *)this + 184));
  std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Tidy((_QWORD **)this + 21);
  std::_Deallocate(*((char **)this + 21), 1uLL, 0x30uLL);
  std::list<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::~list<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>((char **)this + 19);
  std::list<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::~list<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>((char **)this + 17);
  v2 = (char *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*((_QWORD *)this + 14) - (_QWORD)v2) >> 3, 8uLL);
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
  }
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>::clear((__int64)this + 80);
  std::_Deallocate(*((char **)this + 10), 1uLL, 0x30uLL);
  v3 = (char *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    std::_Deallocate(v3, (__int64)(*((_QWORD *)this + 6) - (_QWORD)v3) >> 3, 8uLL);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>::clear((__int64)this + 16);
  std::_Deallocate(*((char **)this + 2), 1uLL, 0x30uLL);
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioCache::`vftable';
}
