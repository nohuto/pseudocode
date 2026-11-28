/*
 * XREFs of sub_1802B9FE8 @ 0x1802B9FE8
 * Callers:
 *     sub_180146360 @ 0x180146360 (sub_180146360.c)
 *     sub_1802B9A2C @ 0x1802B9A2C (sub_1802B9A2C.c)
 *     sub_1802BA5C0 @ 0x1802BA5C0 (sub_1802BA5C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BC078 @ 0x1802BC078 (sub_1802BC078.c)
 */

__int64 __fastcall sub_1802B9FE8(_QWORD *a1, unsigned int a2, int a3)
{
  _QWORD *v3; // rsi
  int v7; // r9d
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a1 + 18;
  sub_180008184(a1 + 18);
  v8 = sub_1802BC078(a1[13], a1[21], a3, v7, (__int64)v3);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 484;
LABEL_5:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v8);
    return v9;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v3 + 24LL))(*v3, a2);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 485;
    goto LABEL_5;
  }
  return v9;
}
