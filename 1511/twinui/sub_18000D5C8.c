/*
 * XREFs of sub_18000D5C8 @ 0x18000D5C8
 * Callers:
 *     sub_18000BF38 @ 0x18000BF38 (sub_18000BF38.c)
 *     sub_18000D710 @ 0x18000D710 (sub_18000D710.c)
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800A6F70 @ 0x1800A6F70 (sub_1800A6F70.c)
 *     sub_1800A9460 @ 0x1800A9460 (sub_1800A9460.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013E268 @ 0x18013E268 (sub_18013E268.c)
 */

__int64 __fastcall sub_18000D5C8(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // ebx
  float v7; // xmm6_4
  LANGID ThreadUILanguage; // ax
  float v9; // xmm0_4
  __int64 v11; // rdx
  int v12; // [rsp+40h] [rbp-40h] BYREF
  int v13; // [rsp+44h] [rbp-3Ch]
  int v14; // [rsp+48h] [rbp-38h]
  int v15; // [rsp+4Ch] [rbp-34h]
  int v16; // [rsp+50h] [rbp-30h] BYREF
  int v17; // [rsp+54h] [rbp-2Ch]
  int v18; // [rsp+58h] [rbp-28h]
  float v19; // [rsp+5Ch] [rbp-24h]
  _DWORD v20[4]; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]
  char v22; // [rsp+B0h] [rbp+30h] BYREF
  int v23; // [rsp+B8h] [rbp+38h] BYREF

  v3 = sub_1800A6F70(a1, a2, &v12, v20, &v16, &v23, &v22);
  v4 = v3;
  if ( v3 < 0 )
  {
    v11 = 477LL;
  }
  else
  {
    v5 = 320LL;
    v6 = v14 - v12;
    if ( v14 - v12 >= 1196 )
      v5 = 344LL;
    v7 = (float)(int)sub_18013E268(v5);
    if ( v23 == 2 || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)sub_18005CB94(ThreadUILanguage)) && v23 )
      v9 = (float)v16 - v7;
    else
      v9 = (float)v18;
    *(float *)v20 = v9;
    *(float *)&v20[1] = (float)v17;
    *(float *)&v16 = (float)v12;
    *(float *)&v20[2] = v7;
    *(float *)&v20[3] = (float)(LODWORD(v19) - v17);
    *(float *)&v17 = (float)v13;
    *(float *)&v18 = (float)v6;
    v19 = (float)(v15 - v13);
    v3 = sub_1800A9460(a1, &v16, v20);
    v4 = v3;
    if ( v3 >= 0 )
      return 0LL;
    v11 = 500LL;
  }
  sub_1800E45D0(retaddr, v11, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", (unsigned int)v3);
  return v4;
}
