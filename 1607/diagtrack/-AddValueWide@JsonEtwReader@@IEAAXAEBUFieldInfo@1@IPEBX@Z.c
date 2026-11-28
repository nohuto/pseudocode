/*
 * XREFs of ?AddValueWide@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180026AB4
 * Callers:
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x180026080 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonEtwReader::AddValueWide(void ***this, char **a2, int a3, char *a4)
{
  unsigned int v4; // edi
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  v4 = a3 & 0xFFFFFFFE;
  if ( ((unsigned __int8 (__fastcall *)(void ***, char **, _QWORD))(*this)[8])(this, a2, a3 & 0xFFFFFFFE) )
    JsonBuilder::AddValue(this[4], &v8, 0, (__int64)a2, a2 + 2, 0xF5u, v4, a4);
}
