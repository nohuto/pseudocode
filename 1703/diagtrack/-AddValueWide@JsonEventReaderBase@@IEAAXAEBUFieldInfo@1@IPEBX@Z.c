/*
 * XREFs of ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1800C8A5C
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800509D0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::AddValueWide(void ***this, char **a2, int a3, char *a4)
{
  unsigned int v4; // edi
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  v4 = a3 & 0xFFFFFFFE;
  if ( ((unsigned __int8 (__fastcall *)(void ***, char **, _QWORD))(*this)[7])(this, a2, a3 & 0xFFFFFFFE) )
    JsonBuilder::AddValue(this[5], &v8, 0, (__int64)a2, a2 + 2, 0xF5u, v4, a4);
}
