/*
 * XREFs of sub_180126D80 @ 0x180126D80
 * Callers:
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FDBD0 @ 0x1800FDBD0 (sub_1800FDBD0.c)
 *     sub_180126E20 @ 0x180126E20 (sub_180126E20.c)
 *     sub_180126F00 @ 0x180126F00 (sub_180126F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180126D80(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(__int64, _DWORD *, _QWORD *); // rdi
  int v7; // eax
  int v9; // r9d
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  _QWORD **v13; // [rsp+38h] [rbp+10h] BYREF

  v12 = a1;
  *a3 = 0LL;
  v13 = 0LL;
  sub_180126F00(&v13);
  v4 = sub_180126E20(&v13, &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = v4;
    v10 = 46;
LABEL_9:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\multitaskingview\\lib\\inputeaterelement.cpp", v9);
    goto LABEL_5;
  }
  v6 = (__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *))**v13;
  if ( v6 == sub_1800FDBD0 )
    v7 = sub_1800FDBD0((__int64)v13, &dword_1805EEBE0, a3);
  else
    v7 = v6((__int64)v13, &dword_1805EEBE0, a3);
  v5 = v7;
  if ( v7 < 0 )
  {
    v9 = v7;
    v10 = 47;
    goto LABEL_9;
  }
LABEL_5:
  sub_180126F00(&v13);
  return v5;
}
