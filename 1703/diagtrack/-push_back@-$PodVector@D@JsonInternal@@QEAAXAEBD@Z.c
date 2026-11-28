/*
 * XREFs of ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x18004CBB4
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x18004B5B0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004BBA0 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18004C0B0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x1800CB56C (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?RenderUuid@JsonRenderer@@AEAAXAEBU_GUID@@@Z @ 0x1800CB5E0 (-RenderUuid@JsonRenderer@@AEAAXAEBU_GUID@@@Z.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x18016B7A4 (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 * Callees:
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18004CB80 (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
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
