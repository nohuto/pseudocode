/*
 * XREFs of sub_180204A94 @ 0x180204A94
 * Callers:
 *     sub_180330A00 @ 0x180330A00 (sub_180330A00.c)
 *     sub_180331B0C @ 0x180331B0C (sub_180331B0C.c)
 *     sub_18039C9F0 @ 0x18039C9F0 (sub_18039C9F0.c)
 * Callees:
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 */

char __fastcall sub_180204A94(const WCHAR **a1, const WCHAR *a2)
{
  char v2; // bl
  bool v3; // zf

  v2 = 0;
  if ( a2 )
    v3 = sub_18004C4A8(a1, a2, -1) == 2;
  else
    v3 = *a1 == 0LL;
  if ( !v3 )
    return 1;
  return v2;
}
