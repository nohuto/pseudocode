/*
 * XREFs of sub_1804F50F0 @ 0x1804F50F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804F7958 @ 0x1804F7958 (sub_1804F7958.c)
 */

__int64 __fastcall sub_1804F50F0(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a3 + 48LL))(a3, &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 478;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v4);
    return v5;
  }
  v4 = sub_1804F7958(a1 - 24, v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 479;
    goto LABEL_5;
  }
  return v5;
}
