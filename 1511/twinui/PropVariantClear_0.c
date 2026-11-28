/*
 * XREFs of PropVariantClear_0 @ 0x1801DC4C8
 * Callers:
 *     sub_18017470A @ 0x18017470A (sub_18017470A.c)
 *     ?dtor$1@?0??set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_2 @ 0x1802067ED (-dtor$1@-0--set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_2.c)
 *     ?dtor$0@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z@4HA_6 @ 0x1802067F9 (-dtor$0@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@s_ea_1802067F9.c)
 *     sub_18020DD7C @ 0x18020DD7C (sub_18020DD7C.c)
 *     sub_18020DD88 @ 0x18020DD88 (sub_18020DD88.c)
 *     sub_180426530 @ 0x180426530 (sub_180426530.c)
 *     sub_18042653C @ 0x18042653C (sub_18042653C.c)
 *     sub_180427021 @ 0x180427021 (sub_180427021.c)
 *     sub_1804281A1 @ 0x1804281A1 (sub_1804281A1.c)
 *     sub_180479547 @ 0x180479547 (sub_180479547.c)
 *     sub_1804837C1 @ 0x1804837C1 (sub_1804837C1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PropVariantClear_0(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
