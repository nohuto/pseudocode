/*
 * XREFs of sub_1800FD950 @ 0x1800FD950
 * Callers:
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FD9FC @ 0x1800FD9FC (sub_1800FD9FC.c)
 *     sub_1800FDAEC @ 0x1800FDAEC (sub_1800FDAEC.c)
 *     sub_1800FDBD0 @ 0x1800FDBD0 (sub_1800FDBD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FD950(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(_QWORD, _DWORD *, _QWORD *); // rdi
  int v8; // eax
  int v10; // r9d
  int v11; // edx
  int v12[6]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, _DWORD *, _QWORD *); // [rsp+50h] [rbp+18h] BYREF

  v14 = a1;
  *a4 = 0LL;
  v15 = 0LL;
  v12[0] = 13040;
  sub_1800FDAEC(&v15);
  v5 = sub_1800FD9FC(&v15, &v14, v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = v5;
    v11 = 80;
LABEL_9:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\multitaskingview\\lib\\lightdismisselement.cpp", v10);
    goto LABEL_5;
  }
  v7 = **v15;
  if ( (char *)v7 == (char *)sub_1800FDBD0 )
    v8 = sub_1800FDBD0(v15, &dword_1805EEBE0, a4);
  else
    v8 = v7(v15, &dword_1805EEBE0, a4);
  v6 = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    v11 = 81;
    goto LABEL_9;
  }
LABEL_5:
  sub_1800FDAEC(&v15);
  return v6;
}
