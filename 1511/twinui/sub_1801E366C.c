/*
 * XREFs of sub_1801E366C @ 0x1801E366C
 * Callers:
 *     ?dtor$0@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z@4HA @ 0x180172218 (-dtor$0@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1801E0B48 @ 0x1801E0B48 (sub_1801E0B48.c)
 */

HRESULT __fastcall sub_1801E366C(__int64 a1)
{
  sub_1801E0B48((_QWORD *)(a1 + 40));
  sub_1800D9E60((__int64 *)(a1 + 32));
  sub_180008184((__int64 *)(a1 + 24));
  return sub_1801E0930((HSTRING *)(a1 + 8));
}
