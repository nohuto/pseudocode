/*
 * XREFs of ?ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18003EA74
 * Callers:
 *     ?OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x1800311D0 (-OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 *     ?OnScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x18003D6D0 (-OnScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003D980 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z @ 0x18007B400 (-OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x18007B7F8 (-ConsumePayloadAndAddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

const unsigned __int8 *__fastcall JsonEtwReader::ConsumePayload(
        JsonEtwReader *this,
        const struct JsonEtwReader::FieldInfo *a2,
        unsigned int a3)
{
  __int64 v3; // rax
  __int64 v4; // r14
  __int64 v6; // rax

  v3 = *((unsigned __int16 *)this + 31);
  if ( (unsigned int)v3 < a3 )
  {
    *((_QWORD *)this + 8) += v3;
    v4 = 0LL;
    v6 = *(_QWORD *)this;
    *((_WORD *)this + 31) = 0;
    *((_DWORD *)this + 14) = 13;
    (*(void (**)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, ...))(v6 + 8))(
      this,
      a2,
      (char *)a2 + 16,
      L"[ERROR:ConsumePayload(%u)]",
      a3);
  }
  else
  {
    v4 = *((_QWORD *)this + 8);
    *((_WORD *)this + 31) = v3 - a3;
    *((_QWORD *)this + 8) = v4 + a3;
  }
  return (const unsigned __int8 *)v4;
}
