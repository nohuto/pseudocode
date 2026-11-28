/*
 * XREFs of sub_1801E3EA8 @ 0x1801E3EA8
 * Callers:
 *     sub_18008A238 @ 0x18008A238 (sub_18008A238.c)
 * Callees:
 *     sub_18008B330 @ 0x18008B330 (sub_18008B330.c)
 */

__int64 __fastcall sub_1801E3EA8(__int64 a1)
{
  int v1; // eax
  _DWORD *v2; // r9
  int v3; // r11d
  __int64 v4; // rcx
  int v5; // r10d
  int v6; // eax
  _DWORD *v7; // r9
  int v8; // r10d

  v1 = sub_18008B330(a1 + 72, *(_DWORD *)(a1 + 516));
  v4 = 1LL;
  if ( (v5 + v2[133] - v2[131]) / (unsigned int)(v5 + v2[29] + v2[38] + v2[39] + v2[42] + v2[43] + v1) )
  {
    v6 = sub_18008B330((__int64)(v2 + 18), v3);
    return (v8 + v7[133] - v7[131]) / (unsigned int)(v8 + v7[29] + v7[38] + v7[39] + v7[42] + v7[43] + v6);
  }
  return v4;
}
