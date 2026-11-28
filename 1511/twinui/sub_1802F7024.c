/*
 * XREFs of sub_1802F7024 @ 0x1802F7024
 * Callers:
 *     sub_1802ED8E0 @ 0x1802ED8E0 (sub_1802ED8E0.c)
 *     sub_1802F9744 @ 0x1802F9744 (sub_1802F9744.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F802C @ 0x1802F802C (sub_1802F802C.c)
 *     sub_1802F8770 @ 0x1802F8770 (sub_1802F8770.c)
 *     sub_1802FA4A0 @ 0x1802FA4A0 (sub_1802FA4A0.c)
 *     sub_1802FB1B4 @ 0x1802FB1B4 (sub_1802FB1B4.c)
 *     sub_1802FB228 @ 0x1802FB228 (sub_1802FB228.c)
 */

__int64 __fastcall sub_1802F7024(__int64 a1, unsigned int a2, bool *a3)
{
  __int64 v3; // rdi
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, __int64, unsigned int *); // rdi
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+28h] [rbp-8h] BYREF
  char v12; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v13; // [rsp+80h] [rbp+50h] BYREF
  __int64 v14; // [rsp+88h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a1 + 24);
  *a3 = 0;
  v14 = 0LL;
  sub_180008184(&v14);
  (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v3 + 120LL))(v3, a2, &v14);
  v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64, unsigned int *))sub_1802F8770(a1);
  v8 = (**v7)(v7, a2, v14, &v13);
  if ( v8 >= 0 )
  {
    v12 = 0;
    v8 = sub_1802FB1B4(a2, v13, &v10);
    if ( v8 >= 0 )
    {
      v8 = sub_1802F802C(a1, (int)v13, &v11);
      if ( v8 >= 0 )
      {
        v8 = sub_1802FA4A0(v11, v14, v10, &v12);
        if ( v8 >= 0 )
          *a3 = v12 == 0;
      }
      sub_1802FB228(v10);
    }
  }
  sub_180008184(&v14);
  return (unsigned int)v8;
}
