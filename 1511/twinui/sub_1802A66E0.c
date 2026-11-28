/*
 * XREFs of sub_1802A66E0 @ 0x1802A66E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011E120 @ 0x18011E120 (sub_18011E120.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1802A7744 @ 0x1802A7744 (sub_1802A7744.c)
 */

__int64 __fastcall sub_1802A66E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edx
  __int16 v6; // r8
  int v7; // edx
  int v8; // edx
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *(_DWORD *)(a1 + 304);
  v6 = 81;
  if ( v4 )
  {
    v7 = v4 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
          v6 = 80;
      }
      else
      {
        v6 = 78;
      }
    }
    else
    {
      v6 = 79;
    }
  }
  else
  {
    v6 = 77;
  }
  v9 = sub_18011E120(a1 + 272, *(_QWORD *)(a1 + 48), v6 & 0xFFF | 0x20000000u, a4, v11, v12, v13, a1 + 336);
  if ( v9 < 0 )
    sub_180145174((int)retaddr, 261, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v9);
  sub_1802A7744(a1 - 40, 0LL);
  return 0LL;
}
