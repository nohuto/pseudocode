/*
 * XREFs of sub_18052B800 @ 0x18052B800
 * Callers:
 *     sub_1802BA24C @ 0x1802BA24C (sub_1802BA24C.c)
 *     sub_18050E69C @ 0x18050E69C (sub_18050E69C.c)
 *     sub_180512630 @ 0x180512630 (sub_180512630.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052B358 @ 0x18052B358 (sub_18052B358.c)
 */

__int64 __fastcall sub_18052B800(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+40h] [rbp+18h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, _DWORD *, __int64); // [rsp+48h] [rbp+20h] BYREF

  v12 = a3;
  v11 = a1;
  v13 = 0LL;
  sub_180008184((__int64 *)&v13);
  v6 = sub_18052B358((__int64 *)&v13, &v11, a2, &v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 948;
LABEL_5:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedback.cpp", v6);
    goto LABEL_6;
  }
  v6 = (**v13)(v13, dword_180621630, a5);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 949;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184((__int64 *)&v13);
  return v7;
}
