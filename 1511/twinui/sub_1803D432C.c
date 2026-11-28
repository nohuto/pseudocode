/*
 * XREFs of sub_1803D432C @ 0x1803D432C
 * Callers:
 *     sub_1803DBE24 @ 0x1803DBE24 (sub_1803DBE24.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D304C @ 0x1803D304C (sub_1803D304C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803D432C(_QWORD *a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  bool v5; // bl
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  _QWORD *v8; // [rsp+30h] [rbp-18h]
  volatile signed __int32 *v9; // [rsp+38h] [rbp-10h]
  char v10; // [rsp+70h] [rbp+28h] BYREF
  _QWORD *v11; // [rsp+78h] [rbp+30h]
  _QWORD *v12; // [rsp+80h] [rbp+38h]
  __int64 v13; // [rsp+88h] [rbp+40h]

  v13 = a4;
  v12 = a3;
  v11 = a2;
  while ( a2 != a3 )
  {
    sub_1803D304C(&v7, a2 + 2);
    v5 = *v8 && (*(int (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v8 + 72LL))(*v8, v13, &v10) >= 0 && v10;
    if ( v9 )
      sub_18011F294(v9);
    a2 = v11;
    if ( v5 )
      break;
    a2 = (_QWORD *)*v11;
    v11 = (_QWORD *)*v11;
    a3 = v12;
  }
  *a1 = a2;
  return a1;
}
