/*
 * XREFs of sub_1801EB230 @ 0x1801EB230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EB328 @ 0x1801EB328 (sub_1801EB328.c)
 *     sub_18051C38C @ 0x18051C38C (sub_18051C38C.c)
 */

__int64 __fastcall sub_1801EB230(__int64 a1, int a2)
{
  unsigned __int64 v2; // r15
  __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  unsigned int v7; // ebp
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // r8
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 40);
  v3 = 0LL;
  v12 = 0LL;
  v4 = 0LL;
  v7 = -2147023728;
  while ( v7 == -2147023728 && v4 < v2 )
  {
    v8 = *(_QWORD *)(a1 + 32);
    v9 = *(_QWORD *)(v8 + 8 * v4);
    if ( *(_DWORD *)(v9 + 72) == a2 )
    {
      if ( v3 != v9 )
      {
        v12 = *(_QWORD *)(v8 + 8 * v4);
        sub_1801EB328(&v12);
        v12 = v3;
        v3 = v9;
        sub_18051C38C(&v12);
      }
      if ( v4 < *(_QWORD *)(a1 + 40) )
      {
        sub_18051C38C(*(_QWORD *)(a1 + 32) + 8 * v4);
        v10 = *(_QWORD *)(a1 + 40);
        if ( v4 != v10 - 1 )
          memmove(
            (void *)(*(_QWORD *)(a1 + 32) + 8 * v4),
            (const void *)(*(_QWORD *)(a1 + 32) + 8 * v4 + 8),
            8 * (v10 - v4) - 8);
        --*(_QWORD *)(a1 + 40);
        v7 = 0;
      }
      else
      {
        v7 = -2147316575;
      }
    }
    ++v4;
  }
  v12 = v3;
  sub_18051C38C(&v12);
  return v7;
}
