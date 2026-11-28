/*
 * XREFs of ?ParsePhase@UDPEngine@CHX_MTF_DS@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x180234C70
 * Callers:
 *     <none>
 * Callees:
 *     ?Parse@UDPMacro@CHX_MTF_DS@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x1802349EC (-Parse@UDPMacro@CHX_MTF_DS@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 */

_QWORD *__fastcall CHX_MTF_DS::UDPEngine::ParsePhase(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  CHX_MTF_DS::UDPMacro::Parse((__int64 **)(a1 + 32), a2, a3);
  return a2;
}
