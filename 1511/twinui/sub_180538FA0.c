/*
 * XREFs of sub_180538FA0 @ 0x180538FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180538FA0(__int64 a1)
{
  const WCHAR *v1; // rax
  const WCHAR *v2; // rcx

  v1 = *(const WCHAR **)(a1 + 136);
  v2 = &pszDefault;
  if ( v1 )
    v2 = v1;
  return sub_1805A46E8(v2);
}
