/*
 * XREFs of sub_18004AA38 @ 0x18004AA38
 * Callers:
 *     sub_18004C700 @ 0x18004C700 (sub_18004C700.c)
 *     sub_180378ED4 @ 0x180378ED4 (sub_180378ED4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004AA38(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        _QWORD *a2,
        unsigned int a3,
        __int64 *a4)
{
  int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v13 = 0LL;
  sub_180008184(&v13);
  v8 = (**a1)(a1, &stru_180600840, &v13);
  if ( v8 >= 0 )
  {
    v12 = 0LL;
    v9 = v13;
    sub_180008184(&v12);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, *a2, a3, &v12);
    if ( v8 >= 0 )
    {
      v10 = v12;
      v12 = 0LL;
      *a4 = v10;
    }
    sub_180008184(&v12);
  }
  sub_180008184(&v13);
  return (unsigned int)v8;
}
