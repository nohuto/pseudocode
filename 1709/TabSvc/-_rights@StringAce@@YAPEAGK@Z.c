/*
 * XREFs of ?_rights@StringAce@@YAPEAGK@Z @ 0x18000A7F0
 * Callers:
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x18000A500 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000EA40 (--2@YAPEAX_K@Z.c)
 */

unsigned __int16 *__fastcall StringAce::_rights(StringAce *this)
{
  unsigned int v1; // ebx
  unsigned __int16 *result; // rax

  v1 = (unsigned int)this;
  result = (unsigned __int16 *)operator new(0x16uLL);
  *(_DWORD *)result = 7864368;
  result[10] = 0;
  result[9] = a0123456789abcd[v1 & 0xF];
  result[8] = a0123456789abcd[(unsigned __int8)v1 >> 4];
  result[7] = a0123456789abcd[(v1 >> 8) & 0xF];
  result[6] = a0123456789abcd[(unsigned __int16)v1 >> 12];
  result[5] = a0123456789abcd[HIWORD(v1) & 0xF];
  result[4] = a0123456789abcd[(v1 >> 20) & 0xF];
  result[3] = a0123456789abcd[HIBYTE(v1) & 0xF];
  result[2] = a0123456789abcd[(unsigned __int64)v1 >> 28];
  return result;
}
