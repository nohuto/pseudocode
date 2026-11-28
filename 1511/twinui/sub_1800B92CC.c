/*
 * XREFs of sub_1800B92CC @ 0x1800B92CC
 * Callers:
 *     sub_1800B86E0 @ 0x1800B86E0 (sub_1800B86E0.c)
 *     sub_1800B9210 @ 0x1800B9210 (sub_1800B9210.c)
 * Callees:
 *     sub_18012BEB0 @ 0x18012BEB0 (sub_18012BEB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_1800B92CC(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  _QWORD *v5; // rbx
  _QWORD *v6; // rbp
  void (__fastcall *v8)(_QWORD); // r14

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v4 = *a1;
    *a1 = v2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (_QWORD *)a1[1];
  v6 = &v5[a1[2]];
  while ( v5 != v6 )
  {
    v8 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 24LL);
    if ( (char *)v8 == (char *)sub_18012BEB0 )
      sub_18012BEB0(*v5);
    else
      v8(*v5);
    ++v5;
  }
  return a1;
}
