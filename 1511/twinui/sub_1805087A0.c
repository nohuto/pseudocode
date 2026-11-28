/*
 * XREFs of sub_1805087A0 @ 0x1805087A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     sub_180508AA0 @ 0x180508AA0 (sub_180508AA0.c)
 */

__int64 __fastcall sub_1805087A0(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v4; // esi
  int v7; // r12d
  _RTL_CRITICAL_SECTION *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // edx
  _RTL_CRITICAL_SECTION *v14; // [rsp+30h] [rbp-38h] BYREF
  int v15; // [rsp+38h] [rbp-30h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  char v17; // [rsp+70h] [rbp+8h]

  v4 = a1 - 160;
  v7 = a2;
  if ( a1 == 160 )
    v9 = 0LL;
  else
    v9 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v14 = v9;
  v15 = sub_1801142CC(v9, a2);
  v10 = sub_18001401C(a1 - 144, 0LL, 0);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = sub_180508AA0(v4, v7, a3, a4);
    v11 = v10;
    if ( v10 >= 0 )
    {
      *(_DWORD *)(a1 - 72) = 327699;
      sub_1800C08C0((__int64 *)(a1 - 88), a4);
      v10 = sub_180013E1C(a1 - 144, v17 | 4u);
      v11 = v10;
      if ( v10 >= 0 )
      {
        v11 = 0;
        goto LABEL_12;
      }
      v12 = 128;
    }
    else
    {
      v12 = 118;
    }
  }
  else
  {
    v12 = 114;
  }
  sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp", v10);
LABEL_12:
  sub_1801132E8((__int64)&v14);
  return v11;
}
