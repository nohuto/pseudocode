/*
 * XREFs of sub_1800E2E9C @ 0x1800E2E9C
 * Callers:
 *     sub_1800E2324 @ 0x1800E2324 (sub_1800E2324.c)
 *     sub_1804E2060 @ 0x1804E2060 (sub_1804E2060.c)
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800E2D20 @ 0x1800E2D20 (sub_1800E2D20.c)
 *     sub_1800E2DFC @ 0x1800E2DFC (sub_1800E2DFC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800E2E9C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rdx
  void *v15[3]; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v15[1] = (void *)-2LL;
  v15[0] = 0LL;
  sub_18008C238((volatile signed __int32 **)v15);
  v11 = sub_1800E2D20(v10, a2, v15);
  v12 = v11;
  if ( v11 < 0 )
  {
    v14 = 637LL;
LABEL_7:
    sub_1800E45D0(retaddr, v14, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v11);
    goto LABEL_4;
  }
  v11 = sub_1800E2DFC(a1, (__int64)v15[0], a3, a4, a5, a6);
  v12 = v11;
  if ( v11 < 0 )
  {
    v14 = 638LL;
    goto LABEL_7;
  }
  v12 = 0;
LABEL_4:
  sub_18008C238((volatile signed __int32 **)v15);
  return v12;
}
