/*
 * XREFs of ??1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D2124
 * Callers:
 *     ??_GCScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D22C0 (--_GCScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@2@0@Z @ 0x1800030B4 (-_Destroy@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 *     ??1?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18000326C (--1-$vector@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@IEAAXXZ @ 0x18003D7F8 (-_Tidy@-$vector@_KV-$allocator@_K@std@@@std@@IEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioDef::~CScenarioDef(Microsoft::Diagnostics::CScenarioDef *this)
{
  __int64 v2; // rcx
  std::_Ref_count_base **v3; // rdx
  std::_Ref_count_base *v4; // rcx

  std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>((__int64)this + 536);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>((__int64)this + 512);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>((__int64)this + 488);
  v3 = (std::_Ref_count_base **)*((_QWORD *)this + 58);
  if ( v3 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Destroy(
      v2,
      v3,
      *((std::_Ref_count_base ***)this + 59));
    std::_Deallocate(*((char **)this + 58), (__int64)(*((_QWORD *)this + 60) - *((_QWORD *)this + 58)) >> 4, 0x10uLL);
    *((_QWORD *)this + 58) = 0LL;
    *((_QWORD *)this + 59) = 0LL;
    *((_QWORD *)this + 60) = 0LL;
  }
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 57);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  std::vector<unsigned __int64>::_Tidy((__int64)this + 424);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CScenarioDef *)((char *)this + 248));
  std::wstring::_Tidy((_QWORD *)this + 27, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 22, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 15, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 11, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 7, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 3, 1, 0LL);
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
}
