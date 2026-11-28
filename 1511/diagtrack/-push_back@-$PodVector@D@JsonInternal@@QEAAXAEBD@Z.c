/*
 * XREFs of ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x18003F960
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x18003F184 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18003F1F0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003F6D0 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ?RenderCustom@JsonRendererEx@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x18003F7F0 (-RenderCustom@JsonRendererEx@@MEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 *     ?WriteChars@JsonRenderer@@AEAAXPEBDI@Z @ 0x180078680 (-WriteChars@JsonRenderer@@AEAAXPEBDI@Z.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x1800FEE30 (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 * Callees:
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18003F10C (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 */

char __fastcall JsonInternal::PodVector<char>::push_back(__int64 a1, char *a2)
{
  int v4; // edx
  char result; // al

  v4 = *(_DWORD *)(a1 + 12);
  if ( *(_DWORD *)(a1 + 8) == v4 )
    JsonInternal::PodVector<char>::Grow(a1, v4 + 1);
  result = *a2;
  *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 8))++ + *(_QWORD *)a1) = *a2;
  return result;
}
