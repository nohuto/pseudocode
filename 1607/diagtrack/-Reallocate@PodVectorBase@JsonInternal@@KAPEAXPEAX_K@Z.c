/*
 * XREFs of ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18001B834
 * Callers:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B290 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@W4JsonType@@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Grow@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18001B7F8 (-Grow@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x180024870 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z @ 0x1800253C0 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18002B0A0 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18007CE40 (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?Grow@?$PodVector@G@JsonInternal@@AEAAXI@Z @ 0x18010C1D8 (-Grow@-$PodVector@G@JsonInternal@@AEAAXI@Z.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ_0 @ 0x18005053E (-_Xbad_alloc@std@@YAXXZ_0.c)
 */

LPVOID __fastcall JsonInternal::PodVectorBase::Reallocate(void *lpMem, SIZE_T dwBytes)
{
  HANDLE ProcessHeap; // rax
  LPVOID result; // rax

  ProcessHeap = GetProcessHeap();
  if ( lpMem )
    result = HeapReAlloc(ProcessHeap, 0, lpMem, dwBytes);
  else
    result = HeapAlloc(ProcessHeap, 0, dwBytes);
  if ( !result )
  {
    std::_Xbad_alloc();
    JUMPOUT(0x18001B880LL);
  }
  return result;
}
