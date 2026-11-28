/*
 * XREFs of sub_1803E8600 @ 0x1803E8600
 * Callers:
 *     sub_1803E7FA0 @ 0x1803E7FA0 (sub_1803E7FA0.c)
 * Callees:
 *     sub_180006AC0 @ 0x180006AC0 (sub_180006AC0.c)
 *     sub_180006B34 @ 0x180006B34 (sub_180006B34.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 */

__int64 __fastcall sub_1803E8600(__int64 a1, volatile signed __int32 *a2, __int64 a3)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  __int64 v8; // rsi
  int v9; // edi
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h]

  v11 = 0LL;
  v12 = 0LL;
  sub_180006AC0(a3, (__int64)&v11);
  sub_180006B34((__int64)&v11);
  *(_QWORD *)&v11 = 0LL;
  *((_QWORD *)&v11 + 1) = a2;
  sub_180007414((_QWORD *)&v11 + 1);
  v6 = 0LL;
  v7 = 0LL;
  v12 = 0LL;
  if ( *(_QWORD *)(a1 + 272) )
  {
    v8 = 0LL;
    while ( !(unsigned int)sub_1800C113C(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 264) + v8 + 8), a2) )
    {
      ++v7;
      v8 += 32LL;
      if ( v7 >= *(_QWORD *)(a1 + 272) )
        goto LABEL_5;
    }
    v6 = v7;
    v9 = 0;
  }
  else
  {
LABEL_5:
    v9 = -2147319765;
  }
  sub_180006B34((__int64)&v11);
  if ( v9 < 0 )
    return (unsigned int)v9;
  sub_180006AC0(a3, *(_QWORD *)(a1 + 264) + 32 * v6);
  return 0LL;
}
