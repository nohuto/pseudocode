/*
 * XREFs of ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x180159C94
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18015ABB4 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x1801598EC (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x180159C34 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 */

const unsigned __int8 *__fastcall JsonEventReaderBase::ConsumePayloadAndAddValueRaw(
        JsonEventReaderBase *a1,
        const struct JsonEventReaderBase::FieldInfo *a2,
        int a3,
        unsigned int a4)
{
  const unsigned __int8 *result; // rax

  result = JsonEventReaderBase::ConsumePayload(a1, a2, a4);
  if ( result )
    return (const unsigned __int8 *)JsonEventReaderBase::AddValueRaw(
                                      (__int64 **)a1,
                                      (__int64)a2,
                                      a3,
                                      a4,
                                      (__int64)result);
  return result;
}
