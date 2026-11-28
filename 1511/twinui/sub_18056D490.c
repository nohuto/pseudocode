/*
 * XREFs of sub_18056D490 @ 0x18056D490
 * Callers:
 *     sub_1802237C4 @ 0x1802237C4 (sub_1802237C4.c)
 *     sub_1802238A4 @ 0x1802238A4 (sub_1802238A4.c)
 *     sub_1802CBE80 @ 0x1802CBE80 (sub_1802CBE80.c)
 * Callees:
 *     sub_18056D348 @ 0x18056D348 (sub_18056D348.c)
 */

__int64 __fastcall sub_18056D490(int *a1, __int64 a2)
{
  int v3; // r8d
  __int64 v4; // r9
  __int64 *v5; // rcx
  __int64 v6; // rdi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1 )
    return 0LL;
  if ( (int)a2 < 0 )
    return 0LL;
  v3 = *a1;
  if ( (int)a2 >= *a1 )
    return 0LL;
  v4 = *((_QWORD *)a1 + 1);
  v5 = (__int64 *)(v4 + 8LL * (int)a2);
  v6 = *v5;
  if ( (int)a2 < v3 - 1 )
    memmove(v5, (const void *)(v4 + 8LL * ((int)a2 + 1)), 8LL * (v3 - (int)a2 - 1));
  --*a1;
  if ( a1[6] - *a1 > a1[7] )
  {
    if ( (int)sub_18056D348(*((void **)a1 + 2), a2, *((void **)a1 + 1), v4, a1[6] - a1[7], &v8) >= 0 )
      *((_QWORD *)a1 + 1) = v8;
    a1[6] -= a1[7];
  }
  return v6;
}
