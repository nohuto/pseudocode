/*
 * XREFs of sub_180535358 @ 0x180535358
 * Callers:
 *     sub_18052DEE0 @ 0x18052DEE0 (sub_18052DEE0.c)
 *     sub_18052E070 @ 0x18052E070 (sub_18052E070.c)
 *     sub_18052E120 @ 0x18052E120 (sub_18052E120.c)
 *     sub_18052E1F0 @ 0x18052E1F0 (sub_18052E1F0.c)
 *     sub_18052E3C0 @ 0x18052E3C0 (sub_18052E3C0.c)
 *     sub_18052E4C0 @ 0x18052E4C0 (sub_18052E4C0.c)
 *     sub_18052E6B0 @ 0x18052E6B0 (sub_18052E6B0.c)
 *     sub_18052E7F0 @ 0x18052E7F0 (sub_18052E7F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180534CC4 @ 0x180534CC4 (sub_180534CC4.c)
 */

__int64 __fastcall sub_180535358(
        int a1,
        int a2,
        __int64 a3,
        int a4,
        RECT *a5,
        RECT *a6,
        __int64 a7,
        int a8,
        __int64 a9,
        _QWORD *a10)
{
  _QWORD *v10; // rsi
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // edx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+20h]
  int v16; // [rsp+80h] [rbp+28h] BYREF
  int v17; // [rsp+88h] [rbp+30h] BYREF
  __int64 v18; // [rsp+90h] [rbp+38h] BYREF
  int v19; // [rsp+98h] [rbp+40h] BYREF

  v19 = a4;
  v18 = a3;
  v17 = a2;
  v16 = a1;
  v10 = a10;
  a10 = 0LL;
  *v10 = 0LL;
  sub_180008184((__int64 *)&a10);
  v11 = sub_180534CC4((__int64 *)&a10, &v16, &v17, &v18, &v19, &a5, &a6, &a7, &a8);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 803;
LABEL_5:
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedbackitem.cpp", v11);
    goto LABEL_6;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*a10)(a10, &unk_180626068, v10);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 804;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184((__int64 *)&a10);
  return v12;
}
