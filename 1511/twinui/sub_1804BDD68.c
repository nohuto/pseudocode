/*
 * XREFs of sub_1804BDD68 @ 0x1804BDD68
 * Callers:
 *     sub_1804BE9F8 @ 0x1804BE9F8 (sub_1804BE9F8.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1804BDD68(__int64 a1)
{
  const WCHAR *v1; // rcx
  BOOL result; // eax

  v1 = *(const WCHAR **)(a1 + 24);
  if ( v1 )
    return DeleteFileW(v1);
  return result;
}
