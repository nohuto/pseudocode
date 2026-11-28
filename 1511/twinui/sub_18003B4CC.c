/*
 * XREFs of sub_18003B4CC @ 0x18003B4CC
 * Callers:
 *     sub_18003BA38 @ 0x18003BA38 (sub_18003BA38.c)
 *     sub_1800D3D10 @ 0x1800D3D10 (sub_1800D3D10.c)
 *     sub_1800D5130 @ 0x1800D5130 (sub_1800D5130.c)
 * Callees:
 *     sub_18003B418 @ 0x18003B418 (sub_18003B418.c)
 *     sub_18003BD48 @ 0x18003BD48 (sub_18003BD48.c)
 *     sub_18003BDD0 @ 0x18003BDD0 (sub_18003BDD0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003B4CC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(_QWORD, void *, _QWORD *); // rdi
  int v9; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF
  __int64 v16; // [rsp+50h] [rbp+18h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, _QWORD *); // [rsp+58h] [rbp+20h] BYREF

  v16 = a3;
  v15 = a2;
  v14 = a1;
  v5 = a5;
  v17 = 0LL;
  *a5 = 0LL;
  sub_18003BD48(&v17);
  v6 = sub_18003B418((__int64 *)&v17, &v14, &v15, &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v12 = 343LL;
LABEL_9:
    sub_1800E45D0(retaddr, v12, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", v11);
    goto LABEL_5;
  }
  v8 = **v17;
  if ( (char *)v8 == (char *)sub_18003BDD0 )
    v9 = sub_18003BDD0(v17, &unk_1805EE428, v5);
  else
    v9 = v8(v17, &unk_1805EE428, v5);
  v7 = v9;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 344LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_18003BD48(&v17);
  return v7;
}
