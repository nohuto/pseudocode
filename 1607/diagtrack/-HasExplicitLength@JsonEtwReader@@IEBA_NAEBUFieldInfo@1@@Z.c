/*
 * XREFs of ?HasExplicitLength@JsonEtwReader@@IEBA_NAEBUFieldInfo@1@@Z @ 0x180026C54
 * Callers:
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x180026080 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall JsonEtwReader::HasExplicitLength(JsonEtwReader *this, const struct JsonEtwReader::FieldInfo *a2)
{
  char v2; // r8

  v2 = 0;
  if ( *((_WORD *)a2 + 18)
    || (*(_BYTE *)(((unsigned __int64)*((unsigned int *)a2 + 8) << 6) + *(_QWORD *)(*((_QWORD *)this + 5) + 64LL) + 8) & 0x12) != 0 )
  {
    return 1;
  }
  return v2;
}
