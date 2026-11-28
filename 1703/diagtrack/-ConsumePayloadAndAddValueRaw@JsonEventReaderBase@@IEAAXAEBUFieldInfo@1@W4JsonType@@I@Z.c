/*
 * XREFs of ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x1800504B8
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800509D0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x180050220 (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1800508E4 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 */

char __fastcall JsonEventReaderBase::ConsumePayloadAndAddValueRaw(
        JsonEventReaderBase *a1,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned __int8 *v8; // rax

  v8 = (unsigned __int8 *)JsonEventReaderBase::ConsumePayload(a1, a2, a4);
  if ( v8 )
    LOBYTE(v8) = JsonEventReaderBase::AddValueRaw((void ***)a1, (__int64)a2, a3, a4, v8);
  return (char)v8;
}
