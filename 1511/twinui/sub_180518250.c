/*
 * XREFs of sub_180518250 @ 0x180518250
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180518250(__int64 a1, int a2, _QWORD *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( a2 != 10009 || *(_QWORD *)(a1 + 40) )
    return 2147746308LL;
  v3 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))a1)(a1, &iid, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0((int)retaddr, 134, (int)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", v3);
  return v4;
}
