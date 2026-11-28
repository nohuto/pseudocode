/*
 * XREFs of ?OnStruct@JsonEtwReader@@MEAAXAEBUFieldInfo@1@@Z @ 0x18010C810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall JsonEtwReader::OnStruct(JsonEtwReader *this, const struct JsonEtwReader::FieldInfo *a2)
{
  JsonEtwReader::VisitStructProperty(this, a2);
}
