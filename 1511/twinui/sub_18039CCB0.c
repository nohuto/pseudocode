/*
 * XREFs of sub_18039CCB0 @ 0x18039CCB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18039D768 @ 0x18039D768 (sub_18039D768.c)
 */

__int64 __fastcall sub_18039CCB0(__int64 a1, char a2)
{
  __int64 v2; // rbx

  v2 = a1 - 576;
  *(_BYTE *)(a1 + 229) = a2;
  dword_180761D9C = sub_18039D768(a1 - 576);
  return sub_18039DF90(v2);
}
