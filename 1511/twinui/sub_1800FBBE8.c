/*
 * XREFs of sub_1800FBBE8 @ 0x1800FBBE8
 * Callers:
 *     sub_1800FBC94 @ 0x1800FBC94 (sub_1800FBC94.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F9540 @ 0x1800F9540 (sub_1800F9540.c)
 *     sub_1800F9590 @ 0x1800F9590 (sub_1800F9590.c)
 *     sub_1800FCA80 @ 0x1800FCA80 (sub_1800FCA80.c)
 *     sub_1800FCBF8 @ 0x1800FCBF8 (sub_1800FCBF8.c)
 *     sub_1800FD43C @ 0x1800FD43C (sub_1800FD43C.c)
 */

__int64 __fastcall sub_1800FBBE8(__int64 a1, __int64 a2, volatile signed __int32 *a3)
{
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // r9d
  int v11; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  sub_1800B55AC((__int64 *)(a1 + 24), a2);
  sub_1800F9540((volatile signed __int32 **)(a1 + 32), a3);
  v13 = 0LL;
  sub_1800FCBF8(&v13);
  v7 = sub_1800FCA80(a2, v6, &v13);
  v8 = v7;
  if ( v7 < 0 )
  {
    v11 = 85;
LABEL_6:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingdata.cpp", v7);
    goto LABEL_3;
  }
  sub_1800F9590((__int64 *)(a1 + 40));
  v7 = sub_1800FD43C(v13, a2, (_DWORD)a3, v9, a1 + 40);
  v8 = v7;
  if ( v7 < 0 )
  {
    v11 = 86;
    goto LABEL_6;
  }
LABEL_3:
  sub_1800FCBF8(&v13);
  return v8;
}
