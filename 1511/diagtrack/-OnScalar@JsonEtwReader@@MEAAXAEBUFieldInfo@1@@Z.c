/*
 * XREFs of ?OnScalar@JsonEtwReader@@MEAAXAEBUFieldInfo@1@@Z @ 0x1800FF550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall JsonEtwReader::OnScalar(JsonEtwReader *this, const struct JsonEtwReader::FieldInfo *a2)
{
  JsonEtwReader::VisitScalarProperty(this, a2);
}
