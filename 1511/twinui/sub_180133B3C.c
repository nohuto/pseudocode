/*
 * XREFs of sub_180133B3C @ 0x180133B3C
 * Callers:
 *     sub_1800D7E24 @ 0x1800D7E24 (sub_1800D7E24.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133BD4 @ 0x180133BD4 (sub_180133BD4.c)
 *     sub_180133F70 @ 0x180133F70 (sub_180133F70.c)
 *     sub_180134000 @ 0x180134000 (sub_180134000.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180133B3C(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(_QWORD, void *, _QWORD *); // rdi
  int v6; // eax
  int v8; // r9d
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, void *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  sub_180133F70(&v11);
  v3 = sub_180133BD4(&v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = v3;
    v9 = 250;
LABEL_9:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp", v8);
    goto LABEL_5;
  }
  v5 = **v11;
  if ( (char *)v5 == (char *)sub_180134000 )
    v6 = sub_180134000(v11, &unk_180614910, a2);
  else
    v6 = v5(v11, &unk_180614910, a2);
  v4 = v6;
  if ( v6 < 0 )
  {
    v8 = v6;
    v9 = 251;
    goto LABEL_9;
  }
LABEL_5:
  sub_180133F70(&v11);
  return v4;
}
