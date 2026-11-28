/*
 * XREFs of sub_1801F5C70 @ 0x1801F5C70
 * Callers:
 *     sub_1801F4FF8 @ 0x1801F4FF8 (sub_1801F4FF8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F5DE0 @ 0x1801F5DE0 (sub_1801F5DE0.c)
 *     sub_1801F608C @ 0x1801F608C (sub_1801F608C.c)
 */

__int64 __fastcall sub_1801F5C70(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v8; // ebx
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  sub_180008184(&v11);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a4 + 48LL))(a4, &v11);
  if ( v8 >= 0 )
  {
    v10[0] = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v8 = sub_1801F608C(a1, a2, v10);
    if ( v8 >= 0 && a3 != 1 )
    {
      v10[0] = v11;
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      v8 = sub_1801F5DE0(a1, a2, v10);
    }
  }
  sub_180008184(&v11);
  return (unsigned int)v8;
}
