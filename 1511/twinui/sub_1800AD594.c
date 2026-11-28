/*
 * XREFs of sub_1800AD594 @ 0x1800AD594
 * Callers:
 *     sub_1800AE310 @ 0x1800AE310 (sub_1800AE310.c)
 * Callees:
 *     sub_180009568 @ 0x180009568 (sub_180009568.c)
 *     sub_180009970 @ 0x180009970 (sub_180009970.c)
 *     sub_1801319A4 @ 0x1801319A4 (sub_1801319A4.c)
 *     sub_180139EE4 @ 0x180139EE4 (sub_180139EE4.c)
 *     sub_1801481E8 @ 0x1801481E8 (sub_1801481E8.c)
 */

__int64 __fastcall sub_1800AD594(__int64 a1)
{
  bool v2; // bl
  __int64 result; // rax
  __int64 v4; // rcx
  char v5; // bl

  v2 = (unsigned __int8)sub_1801319A4() == 0;
  result = sub_180139EE4();
  if ( !(_BYTE)result )
  {
    if ( !v2 )
      return sub_180009970(a1 + 16, 1u, 4u);
    v5 = 0;
LABEL_4:
    if ( !v5 )
      return result;
    return sub_180009970(a1 + 16, 1u, 4u);
  }
  LOBYTE(v4) = !v2;
  result = sub_1801481E8(v4);
  v5 = result;
  if ( (_BYTE)result )
  {
    result = sub_180009568(a1, 0);
    goto LABEL_4;
  }
  return result;
}
