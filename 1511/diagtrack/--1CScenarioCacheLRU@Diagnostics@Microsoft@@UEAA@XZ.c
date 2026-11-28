/*
 * XREFs of ??1CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ @ 0x180002338
 * Callers:
 *     ??_ECScenarioCacheLRU@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180002300 (--_ECScenarioCacheLRU@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$list@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18000240C (--1-$list@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VI.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18000D7A4 (-clear@-$list@U-$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioCacheLRU::~CScenarioCacheLRU(
        Microsoft::Diagnostics::CScenarioCacheLRU *this)
{
  void *v2; // rcx
  void *v3; // rcx

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  std::list<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::~list<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>((char *)this + 152);
  std::list<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::~list<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>((char *)this + 136);
  v2 = (void *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
  }
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>::clear((char *)this + 72);
  operator delete(*((void **)this + 9));
  v3 = (void *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    operator delete(v3);
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>::clear((char *)this + 8);
  operator delete(*((void **)this + 1));
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioCache::`vftable';
}
