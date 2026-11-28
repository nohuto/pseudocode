/*
 * XREFs of ??1?$vector@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x1800F6EE0
 * Callers:
 *     _Microsoft::Diagnostics::CMiniSlot::CMiniSlot_::_1_::dtor$7 @ 0x18005B573 (_Microsoft--Diagnostics--CMiniSlot--CMiniSlot_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CMiniSlot::_CMiniSlot_::_1_::dtor$4 @ 0x1800F7103 (_Microsoft--Diagnostics--CMiniSlot--_CMiniSlot_--_1_--dtor$4.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ @ 0x180086658 (--1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ.c)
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
      Microsoft::Diagnostics::CDeviceTicket::~CDeviceTicket((Microsoft::Diagnostics::CDeviceTicket *)v1);
      v1 += 72;
    }
    std::_Deallocate(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 72LL, 0x48uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
