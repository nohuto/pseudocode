/*
 * XREFs of sub_18050A440 @ 0x18050A440
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     sub_180509CE8 @ 0x180509CE8 (sub_180509CE8.c)
 */

__int64 __fastcall sub_18050A440(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rsi
  int v5; // r15d
  _RTL_CRITICAL_SECTION *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  _RTL_CRITICAL_SECTION *v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a1 - 160;
  v5 = a2;
  if ( a1 == 160 )
    v7 = 0LL;
  else
    v7 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v12 = v7;
  v13 = sub_1801142CC(v7, a2);
  v8 = sub_18001401C(a1 - 144, 0LL, 0);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 58;
LABEL_10:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp", v8);
    goto LABEL_11;
  }
  *(_DWORD *)(a1 - 72) = 1;
  v8 = sub_180509CE8(v3, v5, a3);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 60;
    goto LABEL_10;
  }
  v8 = sub_180013E1C(a1 - 144, 0);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 61;
    goto LABEL_10;
  }
LABEL_11:
  sub_1801132E8((__int64)&v12);
  return v9;
}
