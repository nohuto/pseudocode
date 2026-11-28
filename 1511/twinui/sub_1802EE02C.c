/*
 * XREFs of sub_1802EE02C @ 0x1802EE02C
 * Callers:
 *     sub_1802EE120 @ 0x1802EE120 (sub_1802EE120.c)
 *     sub_1802EF520 @ 0x1802EF520 (sub_1802EF520.c)
 *     sub_1802EF6A0 @ 0x1802EF6A0 (sub_1802EF6A0.c)
 *     sub_1802EF820 @ 0x1802EF820 (sub_1802EF820.c)
 *     sub_1802F0350 @ 0x1802F0350 (sub_1802F0350.c)
 *     sub_1802F07D4 @ 0x1802F07D4 (sub_1802F07D4.c)
 * Callees:
 *     sub_1802EDD44 @ 0x1802EDD44 (sub_1802EDD44.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_1802FD26C @ 0x1802FD26C (sub_1802FD26C.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

_DWORD *__fastcall sub_1802EE02C(__int64 a1, int a2)
{
  __int64 v2; // rbx
  _DWORD *result; // rax
  __int64 *v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = a1 + 8;
  result = (_DWORD *)sub_1802EE768(a1 + 8, &v5, &v4);
  if ( (int)result >= 0 )
  {
    if ( v4 )
      sub_1802EDD44(v4);
    result = (_DWORD *)sub_1802FD26C(v2);
    if ( (int)result >= 0 )
    {
      result = (_DWORD *)sub_1805BCCB0(*(_QWORD *)(v2 + 16), *(unsigned int *)(v2 + 4), &v5);
      if ( *result == 1 )
      {
        *result = 2;
        ++*(_DWORD *)(v2 + 8);
        --*(_DWORD *)v2;
      }
    }
  }
  return result;
}
