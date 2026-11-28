/*
 * XREFs of sub_1801154E8 @ 0x1801154E8
 * Callers:
 *     sub_18008FF2C @ 0x18008FF2C (sub_18008FF2C.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180115584 @ 0x180115584 (sub_180115584.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_180115B90 @ 0x180115B90 (sub_180115B90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801154E8(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(_QWORD, void *, _QWORD *); // rdi
  int v8; // eax
  int v10; // r9d
  int v11; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, void *, _QWORD *); // [rsp+50h] [rbp+18h] BYREF

  v14 = a2;
  v13 = a1;
  *a4 = 0LL;
  v15 = 0LL;
  sub_180115B30(&v15);
  v5 = sub_180115584(&v15, &v13, &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = v5;
    v11 = 194;
LABEL_9:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\multitaskingview\\lib\\gridtelemetry.cpp", v10);
    goto LABEL_5;
  }
  v7 = **v15;
  if ( (char *)v7 == (char *)sub_180115B90 )
    v8 = sub_180115B90(v15, &unk_18060C110, a4);
  else
    v8 = v7(v15, &unk_18060C110, a4);
  v6 = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    v11 = 195;
    goto LABEL_9;
  }
LABEL_5:
  sub_180115B30(&v15);
  return v6;
}
