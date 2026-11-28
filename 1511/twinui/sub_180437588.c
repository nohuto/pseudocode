/*
 * XREFs of sub_180437588 @ 0x180437588
 * Callers:
 *     sub_180436650 @ 0x180436650 (sub_180436650.c)
 *     sub_180438434 @ 0x180438434 (sub_180438434.c)
 * Callees:
 *     sub_180435BAC @ 0x180435BAC (sub_180435BAC.c)
 *     sub_180438108 @ 0x180438108 (sub_180438108.c)
 */

__int64 __fastcall sub_180437588(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( (unsigned __int8)sub_180438108(a1, a2, &v5) )
    return (unsigned int)sub_180435BAC((_QWORD *)(a1 + 160), v5);
  return v3;
}
