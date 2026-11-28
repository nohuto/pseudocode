/*
 * XREFs of sub_18049DB60 @ 0x18049DB60
 * Callers:
 *     sub_18049E490 @ 0x18049E490 (sub_18049E490.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18049DB60(__int64 a1, _DWORD *a2, IID **a3)
{
  IID *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = (IID *)CoTaskMemAlloc(0x70uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = stru_1805EED80;
  v5[1] = stru_1805EF450;
  v5[2] = *(IID *)&dword_1805EF1E0;
  v5[3] = (IID)xmmword_180625120;
  v5[4] = (IID)xmmword_1806CF9F0;
  v5[5] = (IID)xmmword_1806CF9E0;
  v5[6] = *(IID *)&dword_18060B130;
  *a2 = 7;
  *a3 = v5;
  return 0LL;
}
