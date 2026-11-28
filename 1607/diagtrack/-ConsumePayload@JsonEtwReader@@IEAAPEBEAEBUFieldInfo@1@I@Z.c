/*
 * XREFs of ?ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18002603C
 * Callers:
 *     ?OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x1800251A0 (-OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x180026080 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x180026BF4 (-ConsumePayloadAndAddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 *     ?OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z @ 0x180102E30 (-OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z.c)
 *     ?OnScalar@JsonEtwReader@@MEAAXAEBUFieldInfo@1@@Z @ 0x18010C760 (-OnScalar@JsonEtwReader@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

const unsigned __int8 *__fastcall JsonEtwReader::ConsumePayload(
        JsonEtwReader *this,
        const struct JsonEtwReader::FieldInfo *a2,
        unsigned int a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v6; // rax

  v3 = *((unsigned __int16 *)this + 31);
  if ( (unsigned int)v3 < a3 )
  {
    *((_QWORD *)this + 8) += v3;
    v6 = *(_QWORD *)this;
    v4 = 0LL;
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
