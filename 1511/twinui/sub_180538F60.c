/*
 * XREFs of sub_180538F60 @ 0x180538F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180538F60(__int64 a1, BSTR *a2)
{
  const OLECHAR *v2; // rax
  const OLECHAR *v4; // rcx
  BSTR v5; // rax

  v2 = *(const OLECHAR **)(a1 + 136);
  v4 = &pszDefault;
  if ( v2 )
    v4 = v2;
  v5 = SysAllocString(v4);
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
