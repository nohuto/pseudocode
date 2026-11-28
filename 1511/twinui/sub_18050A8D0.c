/*
 * XREFs of sub_18050A8D0 @ 0x18050A8D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 *     sub_180013ED8 @ 0x180013ED8 (sub_180013ED8.c)
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 */

__int64 __fastcall sub_18050A8D0(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rsi
  _RTL_CRITICAL_SECTION *v7; // rcx
  int v8; // eax
  int v9; // ebx
  int v10; // r9d
  int v11; // edx
  int v12; // ebp
  int v13; // eax
  _RTL_CRITICAL_SECTION *v15; // [rsp+20h] [rbp-28h] BYREF
  int v16; // [rsp+28h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a1 - 160;
  if ( a1 == 160 )
    v7 = 0LL;
  else
    v7 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v15 = v7;
  v16 = sub_1801142CC(v7, a2);
  v8 = sub_18001401C(a1 - 144, 0LL, 0);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    v11 = 55;
    goto LABEL_13;
  }
  v12 = 589889;
  if ( (a3 & 1) == 0 )
    goto LABEL_10;
  v13 = sub_180013ED8(v3 + 16, a2, 0xAu);
  v9 = v13;
  if ( v13 >= 0 )
  {
    sub_1800C08C0((__int64 *)(v3 + 72), a2);
    v12 = 589891;
LABEL_10:
    v9 = 0;
    goto LABEL_11;
  }
  sub_1800E45D0((int)retaddr, 71, (int)"shell\\twinui\\tabletmode\\lib\\backoperation.cpp", v13);
LABEL_11:
  if ( v9 >= 0 )
  {
    sub_180013E1C(a1 - 144, 0);
    v9 = 0;
    *(_DWORD *)(a1 - 72) = v12;
    goto LABEL_15;
  }
  v10 = v9;
  v11 = 58;
LABEL_13:
  sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\tabletmode\\lib\\backoperation.cpp", v10);
LABEL_15:
  sub_1801132E8((__int64)&v15);
  return (unsigned int)v9;
}
