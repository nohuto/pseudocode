/*
 * XREFs of sub_18044C948 @ 0x18044C948
 * Callers:
 *     sub_18044C570 @ 0x18044C570 (sub_18044C570.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18044C948(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF

  v10 = a1;
  *a4 = 0LL;
  v6 = 0;
  if ( !a3 )
  {
    v11 = 0LL;
    sub_180008184(&v11);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 88LL))(a2, &v11);
    if ( v6 >= 0 )
    {
      v10 = 0LL;
      v8 = v11;
      sub_180008184(&v10);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, 0LL, &v10);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 48LL))(v10, a4);
      sub_180008184(&v10);
    }
    goto LABEL_12;
  }
  if ( a3 == 1 )
  {
    v11 = 0LL;
    sub_180008184(&v11);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 80LL))(a2, &v11);
    if ( v6 >= 0 )
    {
      v10 = 0LL;
      v7 = v11;
      sub_180008184(&v10);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, 0LL, &v10);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 48LL))(v10, a4);
      sub_180008184(&v10);
    }
LABEL_12:
    sub_180008184(&v11);
  }
  return (unsigned int)v6;
}
