/*
 * XREFs of sub_1803A80D4 @ 0x1803A80D4
 * Callers:
 *     sub_1803A5120 @ 0x1803A5120 (sub_1803A5120.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803A7D3C @ 0x1803A7D3C (sub_1803A7D3C.c)
 */

__int64 __fastcall sub_1803A80D4(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 *v5; // r15
  int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF
  __int64 v13; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v14; // [rsp+90h] [rbp+40h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+58h] BYREF

  v5 = a5;
  LODWORD(a5) = 0;
  *v5 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)a4 + 80LL))(a4, *(_QWORD *)(a1 + 416), &a5);
  if ( v10 >= 0 )
  {
    v15 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)a4 + 240LL))(
            a4,
            (unsigned int)a5,
            *(unsigned int *)(a1 + 456),
            &v14);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)a4 + 256LL))(
        a4,
        (unsigned int)a5,
        *(unsigned int *)(a1 + 456),
        &v12);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)a4 + 272LL))(
        a4,
        (unsigned int)a5,
        *(unsigned int *)(a1 + 456),
        &v13);
      sub_1800CE624(&v15);
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)a4 + 376LL))(
              a4,
              (unsigned int)a5,
              *(unsigned int *)(a1 + 456),
              &v15);
      if ( v10 >= 0 )
        v10 = sub_1803A7D3C(a1, a2, a3, v14, v13, v12, v15, v5);
    }
    sub_1800CE624(&v15);
  }
  return (unsigned int)v10;
}
