/*
 * XREFs of sub_18050B9F0 @ 0x18050B9F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     sub_18050BC38 @ 0x18050BC38 (sub_18050BC38.c)
 */

__int64 __fastcall sub_18050B9F0(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbp
  _RTL_CRITICAL_SECTION *v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // edx
  _RTL_CRITICAL_SECTION *v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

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
    v10 = 64;
LABEL_15:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\tabletmode\\lib\\ppilayoutoperation.cpp", v8);
    goto LABEL_16;
  }
  sub_1800C08C0((__int64 *)(a1 - 88), a2);
  *(_DWORD *)(a1 - 72) = 1;
  if ( (a3 & 1) == 0 )
    *(_DWORD *)(a1 - 72) |= 2u;
  if ( (a3 & 2) == 0 )
  {
    *(_DWORD *)(a1 - 72) |= 0x10000u;
    if ( (a3 & 8) != 0 )
      *(_DWORD *)(a1 - 72) |= 0x400000u;
  }
  v8 = sub_18050BC38(v3, a2);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 83;
    goto LABEL_15;
  }
  v8 = sub_180013E1C(a1 - 144, 2);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 84;
    goto LABEL_15;
  }
LABEL_16:
  sub_1801132E8((__int64)&v12);
  return v9;
}
