/*
 * XREFs of ?AddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x180025D64
 * Callers:
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x180026080 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x180026BF4 (-ConsumePayloadAndAddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x180024870 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

char __fastcall JsonEtwReader::AddValueRaw(void ***a1, __int64 a2, unsigned int a3, unsigned int a4, char *Src)
{
  char (__fastcall *v9)(UtcJsonEtwReader *, const struct JsonEtwReader::FieldInfo *, unsigned int, char *); // rax
  char result; // al
  __int128 v11; // [rsp+40h] [rbp-18h] BYREF

  v9 = (char (__fastcall *)(UtcJsonEtwReader *, const struct JsonEtwReader::FieldInfo *, unsigned int, char *))(*a1)[8];
  if ( (char *)v9 == (char *)UtcJsonEtwReader::OnShouldAddValue )
    result = UtcJsonEtwReader::OnShouldAddValue(
               (UtcJsonEtwReader *)a1,
               (const struct JsonEtwReader::FieldInfo *)a2,
               a4,
               Src);
  else
    result = v9((UtcJsonEtwReader *)a1, (const struct JsonEtwReader::FieldInfo *)a2, a4, Src);
  if ( result )
    return (unsigned __int8)JsonBuilder::AddValue(a1[4], &v11, 0, a2, (char **)(a2 + 16), a3, a4, Src);
  return result;
}
