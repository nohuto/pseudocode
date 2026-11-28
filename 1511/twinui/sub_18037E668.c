/*
 * XREFs of sub_18037E668 @ 0x18037E668
 * Callers:
 *     sub_18037B170 @ 0x18037B170 (sub_18037B170.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180379600 @ 0x180379600 (sub_180379600.c)
 *     sub_1803799EC @ 0x1803799EC (sub_1803799EC.c)
 *     sub_18037D5C0 @ 0x18037D5C0 (sub_18037D5C0.c)
 *     sub_18037DA14 @ 0x18037DA14 (sub_18037DA14.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 */

__int64 __fastcall sub_18037E668(__int64 a1, unsigned int a2, __int64 *a3, int a4)
{
  int v8; // r14d
  __int64 v9; // r15
  __int64 v10; // rbx
  __int64 v11; // rdx
  _QWORD v13[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+80h] [rbp+40h] BYREF
  int v15; // [rsp+88h] [rbp+48h] BYREF

  v14 = *(_QWORD *)(a1 + 56);
  sub_180007414(&v14);
  sub_180379600(v13, &v14);
  v8 = 0;
  if ( a2 )
  {
    v9 = a2;
    do
    {
      v14 = 0LL;
      sub_180008184(&v14);
      v8 = sub_18037FFF0(*(_QWORD *)(a1 + 72), *a3, &v14);
      if ( v8 >= 0 )
      {
        if ( (v10 = v14, v11 = *a3, v15 = 0, sub_18037D5C0(a1, v11, v14, a4 | 0x11F, &v15), v15)
          || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v10 + 352LL))(v10)
          && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v10 + 504LL))(v10)
          || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v10 + 352LL))(v10) && !sub_18037DA14(v10) )
        {
          sub_1803799EC(v13, v10);
        }
      }
      sub_180008184(&v14);
      ++a3;
      --v9;
    }
    while ( v9 );
  }
  if ( v13[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13[0] + 16LL))(v13[0]);
  return (unsigned int)v8;
}
