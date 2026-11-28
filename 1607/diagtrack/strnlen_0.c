/*
 * XREFs of strnlen_0 @ 0x1800523AC
 * Callers:
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x180026080 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
size_t __cdecl strnlen_0(const char *String, size_t MaxCount)
{
  return strnlen(String, MaxCount);
}
