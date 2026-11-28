/*
 * XREFs of ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x180041E04
 * Callers:
 *     ?WriteChars@JsonRenderer@@AEAAXPEBDI@Z @ 0x180041328 (-WriteChars@JsonRenderer@@AEAAXPEBDI@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180041380 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1800414A0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x18007DDF4 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x18010BECC (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 * Callees:
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18007CE40 (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 */

char __fastcall JsonInternal::PodVector<char>::push_back(__int64 a1, char *a2)
{
  int v4; // edx
  char result; // al

  v4 = *(_DWORD *)(a1 + 12);
  if ( *(_DWORD *)(a1 + 8) == v4 )
    JsonInternal::PodVector<char>::Grow(a1, (unsigned int)(v4 + 1));
  result = *a2;
  *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 8))++ + *(_QWORD *)a1) = *a2;
  return result;
}
