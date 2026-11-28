/*
 * XREFs of sub_1805090A0 @ 0x1805090A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     sub_180509190 @ 0x180509190 (sub_180509190.c)
 */

__int64 __fastcall sub_1805090A0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  _RTL_CRITICAL_SECTION *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  _RTL_CRITICAL_SECTION *v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  int v15; // [rsp+50h] [rbp+8h] BYREF

  v3 = a1 - 160;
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
    v10 = 57;
LABEL_10:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp", v8);
    goto LABEL_11;
  }
  v8 = sub_180509190(v3, a2, a3, &v15, v12, v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 60;
    goto LABEL_10;
  }
  *(_DWORD *)(a1 - 72) = 65539;
  sub_1800C08C0((__int64 *)(a1 - 88), a2);
  v8 = sub_180013E1C(a1 - 144, v15);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 63;
    goto LABEL_10;
  }
LABEL_11:
  sub_1801132E8((__int64)&v12);
  return v9;
}
