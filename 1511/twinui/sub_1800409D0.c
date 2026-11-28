/*
 * XREFs of sub_1800409D0 @ 0x1800409D0
 * Callers:
 *     sub_180015A98 @ 0x180015A98 (sub_180015A98.c)
 * Callees:
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_180040AD0 @ 0x180040AD0 (sub_180040AD0.c)
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 */

__int64 __fastcall sub_1800409D0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbp
  _RTL_CRITICAL_SECTION *v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v11; // rdx
  _RTL_CRITICAL_SECTION *v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a1 - 160;
  if ( a1 == 160 )
    v7 = 0LL;
  else
    v7 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v12 = v7;
  v13 = sub_1801142CC(v7);
  v8 = sub_18001401C(a1 - 144, 0LL, 0);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 69LL;
LABEL_19:
    sub_1800E45D0(retaddr, v11, "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp", (unsigned int)v8);
    goto LABEL_14;
  }
  v8 = sub_180040AD0(v3, a2, a3);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 72LL;
    goto LABEL_19;
  }
  *(_DWORD *)(a1 - 72) = 1;
  if ( (a3 & 1) == 0 )
    *(_DWORD *)(a1 - 72) |= 2u;
  if ( (a3 & 2) == 0 )
  {
    *(_DWORD *)(a1 - 72) |= 0x10000u;
    if ( (a3 & 8) != 0 )
      *(_DWORD *)(a1 - 72) |= 0x400000u;
    if ( (a3 & 0x10) != 0 )
      *(_DWORD *)(a1 - 72) |= 0x2000000u;
  }
  sub_1800C08C0(a1 - 88);
  v8 = sub_180013E1C(a1 - 144, 4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 100LL;
    goto LABEL_19;
  }
  v9 = 0;
LABEL_14:
  sub_1801132E8(&v12);
  return v9;
}
