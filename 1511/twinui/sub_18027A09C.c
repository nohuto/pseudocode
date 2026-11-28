/*
 * XREFs of sub_18027A09C @ 0x18027A09C
 * Callers:
 *     sub_180279330 @ 0x180279330 (sub_180279330.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180279AD8 @ 0x180279AD8 (sub_180279AD8.c)
 *     sub_18027AA78 @ 0x18027AA78 (sub_18027AA78.c)
 */

__int64 __fastcall sub_18027A09C(__int64 a1)
{
  int v1; // ebx
  __int64 *v2; // r14
  __int64 v4; // rdi
  __int64 *v5; // r15
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rdi
  __int128 v10; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 v12; // [rsp+68h] [rbp+38h] BYREF

  v1 = 0;
  v2 = (__int64 *)(a1 + 520);
  if ( !*(_QWORD *)(a1 + 520) )
  {
    v4 = *(_QWORD *)(a1 + 456);
    v5 = (__int64 *)(a1 + 72);
    v11 = 0LL;
    sub_180008184((__int64 *)(a1 + 72));
    v1 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 144LL))(v4, v5);
    if ( v1 >= 0 )
    {
      v10 = xmmword_1806DCEB0;
      sub_1800CE624(&v11);
      v1 = sub_180279AD8((_QWORD *)a1, (__int64)&v10, *v5, &v11);
      if ( v1 >= 0 )
      {
        v6 = *(_QWORD *)(a1 + 456);
        sub_180008184((__int64 *)(a1 + 80));
        v1 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 152LL))(v6, a1 + 80);
        if ( v1 >= 0 )
        {
          v1 = sub_18027AA78(a1);
          if ( v1 >= 0 )
          {
            v7 = *v5;
            v12 = 0LL;
            v8 = *(_QWORD *)(a1 + 456);
            *(_QWORD *)&v10 = v7;
            *((_QWORD *)&v10 + 1) = *(_QWORD *)(a1 + 80);
            sub_180008184(&v12);
            v1 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64, __int64 *))(*(_QWORD *)v8 + 160LL))(
                   v8,
                   &v10,
                   2LL,
                   &v12);
            if ( v1 >= 0 )
              v1 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 176) + 40LL))(
                     *(_QWORD *)(a1 + 176),
                     v12);
            sub_180008184(&v12);
            if ( v1 >= 0 )
            {
              sub_1800CE624(v2);
              sub_180007414(&v11);
              v1 = 0;
              *v2 = v11;
            }
          }
        }
      }
    }
    sub_1800CE624(&v11);
  }
  return (unsigned int)v1;
}
