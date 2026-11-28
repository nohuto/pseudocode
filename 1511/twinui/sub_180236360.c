/*
 * XREFs of sub_180236360 @ 0x180236360
 * Callers:
 *     sub_180235290 @ 0x180235290 (sub_180235290.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180235EF8 @ 0x180235EF8 (sub_180235EF8.c)
 *     sub_180235F9C @ 0x180235F9C (sub_180235F9C.c)
 *     sub_180236940 @ 0x180236940 (sub_180236940.c)
 *     sub_1802369F4 @ 0x1802369F4 (sub_1802369F4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180236360(__int64 a1, __int64 *a2, int a3, __int64 a4)
{
  __int64 v8; // rax
  _QWORD *i; // rcx
  int v10; // ebx
  __int64 v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  _RTL_CRITICAL_SECTION *v15[2]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v16[16]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  int v18; // [rsp+48h] [rbp-28h]
  __int64 v19[2]; // [rsp+50h] [rbp-20h] BYREF
  char v20; // [rsp+60h] [rbp-10h]
  int v21; // [rsp+A0h] [rbp+30h] BYREF

  v15[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  sub_1800C6098(a1, (__int64)v15);
  v21 = 0;
  v8 = sub_1802369F4(a1 + 40, v16, a2);
  for ( i = *(_QWORD **)v8; i != *(_QWORD **)(v8 + 8); i = (_QWORD *)*i )
    ;
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 48LL))(a4, &v21);
  if ( v10 >= 0 )
  {
    v11 = sub_180236940(a1 + 104, v16, &v21);
    v12 = *(_QWORD **)v11;
    v13 = 0LL;
    while ( v12 != *(_QWORD **)(v11 + 8) )
    {
      ++v13;
      v12 = (_QWORD *)*v12;
    }
    if ( v13 )
      v10 = 1247;
    v17 = *a2;
    v18 = a3;
    v19[0] = a4;
    sub_180007414(v19);
    v20 = 0;
    sub_180235EF8((__int64 ***)(a1 + 104), (__int64)v16, &v21, (__int64)&v17);
    sub_1800CA7D0(v19);
    sub_180235F9C((__int64 **)(a1 + 40), (__int64)v16, a2, &v21);
  }
  sub_18014542C(v15);
  return (unsigned int)v10;
}
