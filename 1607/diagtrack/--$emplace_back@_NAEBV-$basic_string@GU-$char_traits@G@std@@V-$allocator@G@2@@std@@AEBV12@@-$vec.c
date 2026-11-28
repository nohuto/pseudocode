/*
 * XREFs of ??$emplace_back@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@?$vector@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAX$$QEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@1@Z @ 0x1800F6D40
 * Callers:
 *     ?ReceiveSetting@CMiniSlot@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N2@Z @ 0x1800F8440 (-ReceiveSetting@CMiniSlot@Diagnostics@Microsoft@@UEAA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reserve@?$vector@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@IEAAX_K@Z @ 0x1800F8E04 (-_Reserve@-$vector@V-$tuple@_NV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::vector<std::tuple<bool,std::wstring,std::wstring>>::emplace_back<bool,std::wstring const &,std::wstring const &>(
        __int64 a1,
        _BYTE *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v8; // rax
  __int64 v9; // rdi

  v8 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) == v8 )
    LOBYTE(v8) = std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Reserve(a1);
  v9 = *(_QWORD *)(a1 + 8);
  if ( v9 )
  {
    std::wstring::wstring(v9, a4);
    std::wstring::wstring(v9 + 32, a3);
    LOBYTE(v8) = *a2;
    *(_BYTE *)(v9 + 64) = *a2;
  }
  *(_QWORD *)(a1 + 8) += 72LL;
  return v8;
}
