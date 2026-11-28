/*
 * XREFs of sub_1802C6A70 @ 0x1802C6A70
 * Callers:
 *     sub_1802C6B60 @ 0x1802C6B60 (sub_1802C6B60.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802C1200 @ 0x1802C1200 (sub_1802C1200.c)
 *     sub_1802C1638 @ 0x1802C1638 (sub_1802C1638.c)
 *     sub_1802C71F0 @ 0x1802C71F0 (sub_1802C71F0.c)
 */

__int64 __fastcall sub_1802C6A70(__int64 a1, __int64 *a2, __int64 *a3)
{
  int v6; // edi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v6 = sub_1802C1200(a1);
  if ( v6 >= 0 )
  {
    v6 = sub_1802C1638(a1);
    if ( v6 >= 0 )
    {
      v6 = 0;
      LODWORD(v12) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 64LL) + 12LL);
      if ( (_DWORD)v12 )
      {
        v7 = *(_QWORD *)(a1 + 80);
        if ( v7 )
        {
          v6 = sub_1802C71F0(v7, &v12);
          v8 = v12;
        }
        else
        {
          v8 = 0;
        }
        if ( v6 >= 0 && v8 )
        {
          v12 = *(_QWORD *)(a1 + 72);
          v9 = v12;
          sub_180007414(&v12);
          v12 = 0LL;
          *a2 = v9;
          sub_180008184(&v12);
          v12 = *(_QWORD *)(a1 + 80);
          v10 = v12;
          sub_180007414(&v12);
          v12 = 0LL;
          *a3 = v10;
          sub_180008184(&v12);
        }
      }
    }
  }
  return (unsigned int)v6;
}
