/*
 * XREFs of ?ConsumePayloadAndAddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x180026BF4
 * Callers:
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x180026080 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x180025D64 (-AddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18002603C (-ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 */

char __fastcall JsonEtwReader::ConsumePayloadAndAddValueRaw(
        JsonEtwReader *a1,
        const struct JsonEtwReader::FieldInfo *a2,
        unsigned int a3,
        unsigned int a4)
{
  char *v8; // rax

  v8 = (char *)JsonEtwReader::ConsumePayload(a1, a2, a4);
  if ( v8 )
    LOBYTE(v8) = JsonEtwReader::AddValueRaw((void ***)a1, (__int64)a2, a3, a4, v8);
  return (char)v8;
}
