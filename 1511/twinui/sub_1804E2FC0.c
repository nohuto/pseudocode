/*
 * XREFs of sub_1804E2FC0 @ 0x1804E2FC0
 * Callers:
 *     sub_1800E2360 @ 0x1800E2360 (sub_1800E2360.c)
 *     sub_1800E2F40 @ 0x1800E2F40 (sub_1800E2F40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180127124 @ 0x180127124 (sub_180127124.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E2FC0(int a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = a1;
  *a3 = 0LL;
  v10 = 0LL;
  sub_180008184((__int64 *)&v10);
  v4 = sub_180127124(&v10, &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 203;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp", v4);
    goto LABEL_6;
  }
  v4 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, _DWORD *, _QWORD *))v10)(v10, dword_1805F5E58, a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 204;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184((__int64 *)&v10);
  return v5;
}
