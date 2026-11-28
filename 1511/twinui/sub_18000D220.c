/*
 * XREFs of sub_18000D220 @ 0x18000D220
 * Callers:
 *     sub_18000A648 @ 0x18000A648 (sub_18000A648.c)
 * Callees:
 *     sub_18000C4CC @ 0x18000C4CC (sub_18000C4CC.c)
 *     sub_18000C7B0 @ 0x18000C7B0 (sub_18000C7B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013E268 @ 0x18013E268 (sub_18013E268.c)
 */

__int64 __fastcall sub_18000D220(__int64 a1, _BYTE *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // esi
  __int64 v10; // rdx
  float v11[2]; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v12[4]; // [rsp+48h] [rbp-38h] BYREF
  _DWORD v13[4]; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v14[24]; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]
  char v16; // [rsp+B8h] [rbp+38h] BYREF
  char v17; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+48h] BYREF

  *a2 = 1;
  v4 = sub_18000C7B0(a1, &v18, (__int64)v12, (__int64)v14, (__int64)v13, (__int64)&v17, (__int64)&v16);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = 632LL;
LABEL_11:
    sub_1800E45D0(
      retaddr,
      v10,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v4);
    return v5;
  }
  v6 = 320LL;
  if ( v12[2] - v12[0] >= 1196 )
    v6 = 344LL;
  v7 = sub_18013E268(v6);
  v8 = v7 + v13[2] - v13[0];
  v4 = sub_18000C4CC(a1, (__int64)v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = 636LL;
    goto LABEL_11;
  }
  if ( (float)(int)sub_18013E268(480LL) > v11[1] || (float)v8 > v11[0] )
    *a2 = 0;
  return 0LL;
}
