/*
 * XREFs of ?ConsumePayloadAndAddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x18007B7F8
 * Callers:
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003D980 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x18003D0BC (-AddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18003EA74 (-ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 */

char __fastcall JsonEtwReader::ConsumePayloadAndAddValueRaw(
        JsonEtwReader *a1,
        const struct JsonEtwReader::FieldInfo *a2,
        int a3,
        unsigned int a4)
{
  unsigned __int8 *v8; // rax

  v8 = (unsigned __int8 *)JsonEtwReader::ConsumePayload(a1, a2, a4);
  if ( v8 )
    LOBYTE(v8) = JsonEtwReader::AddValueRaw(a1, a2, a3, a4, v8);
  return (char)v8;
}
