/*
 * XREFs of sub_1804C28B0 @ 0x1804C28B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804D8A80 @ 0x1804D8A80 (sub_1804D8A80.c)
 */

__int64 __fastcall sub_1804C28B0(__int64 a1, __int64 *a2)
{
  int v4; // ebx
  _QWORD *v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  sub_180008184(&v9);
  v4 = sub_1804D8A80(a1, &v9);
  if ( v4 >= 0 )
  {
    v5 = (_QWORD *)(a1 + 240);
    v6 = *(_QWORD *)(a1 + 240);
    if ( !v6 )
    {
      sub_180008184((__int64 *)(a1 + 240));
      sub_180007414(&v9);
      v7 = v9;
      *v5 = v9;
      v4 = 0;
LABEL_5:
      v9 = 0LL;
      *a2 = v7;
      goto LABEL_6;
    }
    v7 = v9;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 144LL))(v9, v6);
    if ( v4 >= 0 )
      goto LABEL_5;
  }
LABEL_6:
  sub_180008184(&v9);
  return (unsigned int)v4;
}
