/*
 * XREFs of sub_18035C5A4 @ 0x18035C5A4
 * Callers:
 *     sub_180356850 @ 0x180356850 (sub_180356850.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18035C5A4(OLECHAR *psz, BSTR *a2)
{
  const OLECHAR *v2; // rax
  BSTR v4; // rax

  v2 = &pszDefault;
  if ( psz )
    v2 = psz;
  v4 = SysAllocString(v2);
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
