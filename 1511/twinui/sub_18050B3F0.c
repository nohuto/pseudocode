/*
 * XREFs of sub_18050B3F0 @ 0x18050B3F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013B84 @ 0x180013B84 (sub_180013B84.c)
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 */

__int64 __fastcall sub_18050B3F0(__int64 a1, __int64 a2)
{
  char v2; // bp
  _RTL_CRITICAL_SECTION *v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  int v7; // edx
  _RTL_CRITICAL_SECTION *v9; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+28h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  if ( a1 == 160 )
    v4 = 0LL;
  else
    v4 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v9 = v4;
  v10 = sub_1801142CC(v4, a2);
  v5 = sub_18001401C(a1 - 144, 0LL, 0);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 161;
LABEL_8:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp", v5);
    goto LABEL_12;
  }
  v5 = sub_180013B84(a1 - 144, 0LL, 5u, 0LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 164;
    goto LABEL_8;
  }
  *(_DWORD *)(a1 - 72) = 1;
  if ( (v2 & 1) != 0 )
    *(_DWORD *)(a1 - 72) |= 0x20u;
  sub_180013E1C(a1 - 144, 2);
  v6 = 0;
LABEL_12:
  sub_1801132E8((__int64)&v9);
  return v6;
}
