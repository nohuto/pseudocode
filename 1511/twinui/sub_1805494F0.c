/*
 * XREFs of sub_1805494F0 @ 0x1805494F0
 * Callers:
 *     sub_180549570 @ 0x180549570 (sub_180549570.c)
 *     sub_180549600 @ 0x180549600 (sub_180549600.c)
 * Callees:
 *     memcmp @ 0x18015A7F2 (memcmp.c)
 *     sub_180549870 @ 0x180549870 (sub_180549870.c)
 */

int __fastcall sub_1805494F0(__int64 a1, __int64 a2, unsigned int a3)
{
  _WORD *v5; // rsi
  _WORD *v6; // rdx
  int result; // eax

  v5 = (_WORD *)sub_180549870(a1, a3);
  v6 = (_WORD *)sub_180549870(a2, a3);
  result = 0;
  if ( !v5 )
  {
    if ( !v6 )
      return result;
    return -1;
  }
  if ( !v6 )
    return 1;
  if ( *v5 < *v6 )
    return -1;
  if ( *v5 <= *v6 )
    return memcmp(v5, v6, (unsigned __int16)*v5 - 2LL);
  else
    return 1;
}
