/*
 * XREFs of ?OnArray@JsonEtwReader@@MEAAXAEBUFieldInfo@1@G@Z @ 0x18010C270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall JsonEtwReader::OnArray(
        JsonEtwReader *this,
        const struct JsonEtwReader::FieldInfo *a2,
        unsigned __int16 a3)
{
  JsonEtwReader::VisitArrayProperty(this, a2, a3);
}
