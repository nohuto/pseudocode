/*
 * XREFs of sub_180539CFC @ 0x180539CFC
 * Callers:
 *     sub_1801E1438 @ 0x1801E1438 (sub_1801E1438.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_18053B148 @ 0x18053B148 (sub_18053B148.c)
 */

__int64 __fastcall sub_180539CFC(char *a1)
{
  __int64 v2; // rax
  __int64 result; // rax
  char v4; // bl

  v2 = sub_18053B148();
  result = sub_1800C8618(v2);
  if ( (_BYTE)result )
  {
    v4 = *a1;
    result = sub_18053B148();
    *(_BYTE *)(result + 104) = v4;
  }
  return result;
}
