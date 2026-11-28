/*
 * XREFs of CompareFunction @ 0x18044F5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CompareFunction(const WCHAR *a1, const WCHAR *a2)
{
  return StrCmpLogicalRestricted(a1 + 16, a2 + 16);
}
