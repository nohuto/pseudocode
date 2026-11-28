/*
 * XREFs of ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@?$deque@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEA_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18016AA74
 * Callers:
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@@Z @ 0x18016CD48 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@DU-$char_tra.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$forward@_K@std@@YA$$QEA_KAEA_K@Z @ 0x180020B2C (--$forward@_K@std@@YA$$QEA_KAEA_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180043AD4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Growmap@?$deque@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18016DAA8 (-_Growmap@-$deque@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::deque<Microsoft::Diagnostics::EventTranscriptManager::PersistEventWorkItem>::emplace_back<std::wstring const &,unsigned __int64,std::string const &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 result; // rax
  __int64 v10; // rbx

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<Microsoft::Diagnostics::EventTranscriptManager::PersistEventWorkItem>::_Growmap(a1);
  a1[3] &= a1[2] - 1LL;
  v5 = (a1[4] + a1[3]) & (a1[2] - 1LL);
  if ( !*(_QWORD *)(a1[1] + 8 * v5) )
    *(_QWORD *)(a1[1] + 8 * v5) = std::_Allocate(1uLL, 0x48uLL, 1);
  v6 = *(_QWORD *)(a1[1] + 8 * v5);
  v7 = std::forward<unsigned __int64>(a3);
  v8 = std::forward<unsigned __int64>(v7);
  result = std::forward<unsigned __int64>(v8);
  if ( v6 )
  {
    v10 = *(_QWORD *)std::forward<unsigned __int64>(result);
    std::wstring::wstring(v6);
    *(_QWORD *)(v6 + 32) = v10;
    result = std::string::string(v6 + 40);
  }
  ++a1[4];
  return result;
}
