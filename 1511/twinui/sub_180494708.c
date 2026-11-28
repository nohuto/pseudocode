/*
 * XREFs of sub_180494708 @ 0x180494708
 * Callers:
 *     sub_1804943A0 @ 0x1804943A0 (sub_1804943A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180494708(__int64 a1, _DWORD *a2, int a3, int a4, _DWORD *a5)
{
  int v6; // ecx
  int v8; // r8d
  int v10; // ebp
  int v11; // esi
  int v12; // eax
  int v13; // edi
  int v14; // eax
  int v15; // r9d
  int v16; // ecx
  int v17; // r8d
  __int64 result; // rax

  v6 = a2[6];
  v8 = a2[7];
  v10 = a2[8];
  v11 = a2[9];
  switch ( a2[11] )
  {
    case 2:
      v14 = a3;
      v15 = v11 - a4;
      a4 = v14;
      a3 = v10 + v15;
      goto LABEL_7;
    case 3:
      a3 = v6 + v8 - a3;
      a4 = v11 - a4 + v10;
      break;
    case 4:
      v12 = a4;
      v13 = v8 - a3;
      a3 = v12;
      a4 = v6 + v13;
LABEL_7:
      v16 = v10 ^ v6;
      v17 = v11 ^ v8;
      v10 ^= v16;
      v11 ^= v17;
      v6 = v10 ^ v16;
      v8 = v11 ^ v17;
      break;
  }
  *a5 = MulDiv(a3 - v6, a2[4] - a2[2], v8 - v6) + a2[2];
  result = (unsigned int)(a2[3] + MulDiv(a4 - v10, a2[5] - a2[3], v11 - v10));
  a5[1] = result;
  return result;
}
