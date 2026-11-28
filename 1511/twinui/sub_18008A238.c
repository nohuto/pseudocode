/*
 * XREFs of sub_18008A238 @ 0x18008A238
 * Callers:
 *     sub_18008A9E8 @ 0x18008A9E8 (sub_18008A9E8.c)
 *     sub_18008AD24 @ 0x18008AD24 (sub_18008AD24.c)
 * Callees:
 *     sub_18008B330 @ 0x18008B330 (sub_18008B330.c)
 *     sub_1801E3EA8 @ 0x1801E3EA8 (sub_1801E3EA8.c)
 */

__int64 __fastcall sub_18008A238(_DWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  unsigned __int64 v9; // r9
  unsigned int v10; // r10d
  unsigned __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // r8d
  int v16; // edx

  v4 = a1[29] + a1[38] + a1[39] + a1[42] + a1[43] + sub_18008B330(a1 + 22, (unsigned int)a1[129], a3, a2);
  v8 = sub_18008B330(a1 + 18, v5, v6, v7);
  HIDWORD(v13) = 0;
  v11 = 1LL;
  v12 = (unsigned int)(a1[13] + a1[29] + a1[38] + a1[39] + a1[42] + a1[43] + v8);
  LODWORD(v13) = (a1[13] + a1[133] - a1[131]) % (unsigned int)v12;
  if ( (a1[13] + a1[133] - a1[131]) / (unsigned int)v12 )
  {
    v14 = sub_18008B330(a1 + 18, v10, v12, v9);
    HIDWORD(v13) = 0;
    v15 = a1[13] + a1[29] + a1[38] + a1[39] + a1[42] + a1[43] + v14;
    LODWORD(v13) = (a1[13] + a1[133] - a1[131]) % v15;
    v11 = (a1[13] + a1[133] - a1[131]) / v15;
  }
  if ( v9 >= v11 )
    LODWORD(v9) = sub_1801E3EA8(a1, v13);
  v16 = a1[13] * (v9 - 1);
  if ( (int)(v16 + v4 * v9) > a1[133] - a1[131] )
    return (unsigned int)((a1[133] - a1[131] - v16) / (int)v9);
  return v4;
}
