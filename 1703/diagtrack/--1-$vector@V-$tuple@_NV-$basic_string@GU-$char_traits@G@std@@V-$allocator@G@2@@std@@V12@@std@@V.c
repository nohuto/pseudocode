/*
 * XREFs of ??1?$vector@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18014D9B4
 * Callers:
 *     _Microsoft::Diagnostics::CMiniSlot::CMiniSlot_::_1_::dtor$7 @ 0x18008A533 (_Microsoft--Diagnostics--CMiniSlot--CMiniSlot_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CMiniSlot::_CMiniSlot_::_1_::dtor$4 @ 0x18014DBDE (_Microsoft--Diagnostics--CMiniSlot--_CMiniSlot_--_1_--dtor$4.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<std::tuple<bool,std::wstring,std::wstring>>::~vector<std::tuple<bool,std::wstring,std::wstring>>(
        __int64 a1)
{
  char *v1; // rbx
  char *v3; // rsi

  v1 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    while ( v1 != v3 )
    {
      std::wstring::_Tidy_deallocate_only((__int64)(v1 + 32));
      std::wstring::_Tidy_deallocate_only((__int64)v1);
      v1 += 72;
    }
    std::_Deallocate(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 72LL, 0x48uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
