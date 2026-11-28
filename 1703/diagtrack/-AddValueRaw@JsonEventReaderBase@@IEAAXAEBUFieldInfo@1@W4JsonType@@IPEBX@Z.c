/*
 * XREFs of ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x180050220
 * Callers:
 *     ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x1800504B8 (-ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800509D0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x18016C2A0 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004F6C0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

char __fastcall JsonEventReaderBase::AddValueRaw(
        void ***a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 *Src)
{
  char (__fastcall *v9)(void ***, const struct JsonEventReaderBase::FieldInfo *, unsigned int, unsigned __int8 *); // rax
  char result; // al
  __int128 v11; // [rsp+40h] [rbp-18h] BYREF

  v9 = (char (__fastcall *)(void ***, const struct JsonEventReaderBase::FieldInfo *, unsigned int, unsigned __int8 *))(*a1)[7];
  if ( v9 == UtcJsonEtwReader::OnShouldAddValue )
    result = UtcJsonEtwReader::OnShouldAddValue(a1, (const struct JsonEventReaderBase::FieldInfo *)a2, a4, Src);
  else
    result = v9(a1, (const struct JsonEventReaderBase::FieldInfo *)a2, a4, Src);
  if ( result )
    return (unsigned __int8)JsonBuilder::AddValue(a1[5], &v11, 0, a2, (char **)(a2 + 16), a3, a4, (char *)Src);
  return result;
}
