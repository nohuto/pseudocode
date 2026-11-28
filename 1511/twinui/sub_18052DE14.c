/*
 * XREFs of sub_18052DE14 @ 0x18052DE14
 * Callers:
 *     sub_1802BA24C @ 0x1802BA24C (sub_1802BA24C.c)
 *     sub_1802BB070 @ 0x1802BB070 (sub_1802BB070.c)
 *     sub_18050D89C @ 0x18050D89C (sub_18050D89C.c)
 *     sub_18050E69C @ 0x18050E69C (sub_18050E69C.c)
 *     sub_180510BD8 @ 0x180510BD8 (sub_180510BD8.c)
 *     sub_180512630 @ 0x180512630 (sub_180512630.c)
 *     sub_180513874 @ 0x180513874 (sub_180513874.c)
 *     sub_18052BFEC @ 0x18052BFEC (sub_18052BFEC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052D9F0 @ 0x18052D9F0 (sub_18052D9F0.c)
 */

__int64 __fastcall sub_18052DE14(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v8)(_QWORD, void *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  sub_180008184((__int64 *)&v8);
  v3 = sub_18052D9F0((__int64 *)&v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 336;
LABEL_5:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedbacklist.cpp", v3);
    goto LABEL_6;
  }
  v3 = (**v8)(v8, &unk_180621640, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 337;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184((__int64 *)&v8);
  return v4;
}
