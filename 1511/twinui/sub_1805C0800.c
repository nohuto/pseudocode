/*
 * XREFs of sub_1805C0800 @ 0x1805C0800
 * Callers:
 *     sub_1801711A0 @ 0x1801711A0 (sub_1801711A0.c)
 * Callees:
 *     ceilf @ 0x18015A7CE (ceilf.c)
 *     floorf @ 0x18015A7E6 (floorf.c)
 *     sub_1805C501C @ 0x1805C501C (sub_1805C501C.c)
 */

__int64 __fastcall sub_1805C0800(_DWORD *a1, int a2, int a3, unsigned int a4, _DWORD *a5, _DWORD *a6)
{
  __int64 result; // rax
  int v9; // r10d
  _DWORD *v10; // rcx
  int v11; // r11d
  int v12; // r11d
  int v13; // ebx
  float v14; // xmm6_4
  int v15; // ecx
  char v16; // [rsp+40h] [rbp+8h] BYREF

  result = 2147500037LL;
  if ( a1[67] == 1 )
  {
    v9 = a1[66];
    v10 = a1 + 27;
    v11 = a1[64] + v9 * v10[3] + v10[1] * (v9 - 1);
    if ( a2 + a3 >= v11 )
    {
      v13 = *(_DWORD *)sub_1805C501C(v10, &v16, a4) + a1[28];
      v14 = (float)a3 / (float)v13;
      v15 = (int)floorf(v14);
      *a5 = v13 * v15;
      *a6 = v13 * (int)ceilf(v14);
    }
    else
    {
      v12 = v11 - a2;
      *a5 = v12;
      *a6 = v12;
    }
    return 0LL;
  }
  return result;
}
