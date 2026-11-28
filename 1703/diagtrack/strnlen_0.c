/*
 * XREFs of strnlen_0 @ 0x18007A4C0
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800509D0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
size_t __cdecl strnlen_0(const char *String, size_t MaxCount)
{
  return strnlen(String, MaxCount);
}
