/*
 * XREFs of sub_18013AF9C @ 0x18013AF9C
 * Callers:
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 * Callees:
 *     sub_18004B280 @ 0x18004B280 (sub_18004B280.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013B038 @ 0x18013B038 (sub_18013B038.c)
 *     sub_18013B0F0 @ 0x18013B0F0 (sub_18013B0F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013AF9C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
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
  sub_18004B280((__int64 *)&v15);
  v5 = sub_18013B038(&v15, &v13, &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = v5;
    v11 = 125;
LABEL_9:
    sub_1800E45D0(
      (int)retaddr,
      v11,
      (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
      v10);
    goto LABEL_5;
  }
  v7 = **v15;
  if ( (char *)v7 == (char *)sub_18013B0F0 )
    v8 = sub_18013B0F0(v15, &unk_180616970, a4);
  else
    v8 = v7(v15, &unk_180616970, a4);
  v6 = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    v11 = 126;
    goto LABEL_9;
  }
LABEL_5:
  sub_18004B280((__int64 *)&v15);
  return v6;
}
