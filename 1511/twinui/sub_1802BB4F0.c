/*
 * XREFs of sub_1802BB4F0 @ 0x1802BB4F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802BB4F0(__int64 (__fastcall ***a1)(_QWORD, const IID *, _QWORD *), int a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  int v4; // edx
  int v5; // r9d
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( a2 != 10030 )
  {
    v3 = -2147220988;
    v4 = 97;
    v5 = -2147220988;
LABEL_5:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp", v5);
    return v3;
  }
  v6 = (**a1)(a1, &iid, a3);
  v3 = v6;
  if ( v6 < 0 )
  {
    v5 = v6;
    v4 = 98;
    goto LABEL_5;
  }
  return v3;
}
