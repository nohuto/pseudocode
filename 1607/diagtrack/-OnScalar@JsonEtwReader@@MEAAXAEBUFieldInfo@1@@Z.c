/*
 * XREFs of ?OnScalar@JsonEtwReader@@MEAAXAEBUFieldInfo@1@@Z @ 0x18010C760
 * Callers:
 *     <none>
 * Callees:
 *     ?ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18002603C (-ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x180026080 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     EndsWith @ 0x18010C198 (EndsWith.c)
 */

void __fastcall JsonEtwReader::OnScalar(JsonEtwReader *this, const struct JsonEtwReader::FieldInfo *a2)
{
  const wchar_t *v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  if ( *(_DWORD *)(((unsigned __int64)*((unsigned int *)a2 + 8) << 6) + *(_QWORD *)(*((_QWORD *)this + 5) + 64LL) + 16) == 6
    && ((v5 = 6LL, v4 = L".Count", EndsWith((_QWORD *)a2 + 2, (__int64)&v4))
     || (v5 = 7LL, v4 = L".Length", EndsWith((_QWORD *)a2 + 2, (__int64)&v4))) )
  {
    JsonEtwReader::ConsumePayload(this, a2, 2u);
  }
  else
  {
    JsonEtwReader::VisitScalarProperty(this, a2);
  }
}
