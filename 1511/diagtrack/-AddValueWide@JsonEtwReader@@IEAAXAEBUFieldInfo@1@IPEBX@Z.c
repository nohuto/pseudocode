/*
 * XREFs of ?AddValueWide@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1800FF090
 * Callers:
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003D980 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

void __fastcall JsonEtwReader::AddValueWide(void ***this, char **a2, int a3, char *a4)
{
  unsigned int v7; // esi
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  v7 = a3 & 0xFFFFFFFE;
  if ( ((unsigned __int8 (__fastcall *)(void ***, char **, _QWORD, char *))(*this)[8])(this, a2, a3 & 0xFFFFFFFE, a4) )
    JsonBuilder::AddValue(this[4], &v8, 0, (__int64)a2, a2 + 2, 0xF7u, v7, a4);
}
