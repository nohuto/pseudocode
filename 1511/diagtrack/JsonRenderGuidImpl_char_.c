/*
 * XREFs of JsonRenderGuidImpl_char_ @ 0x1800774DC
 * Callers:
 *     ?RenderCustom@JsonRendererEx@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x18003F7F0 (-RenderCustom@JsonRendererEx@@MEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall JsonRenderGuidImpl_char_(unsigned __int8 *a1, _BYTE *a2)
{
  int v2; // r8d
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  int v18; // ecx
  char result; // al

  v2 = a1[3];
  *a2 = a0123456789abcd[(unsigned __int64)a1[3] >> 4];
  a2[1] = a0123456789abcd[v2 % 16];
  v4 = a1[2];
  a2[2] = a0123456789abcd[(unsigned __int64)v4 >> 4];
  a2[3] = a0123456789abcd[v4 % 16LL];
  v5 = a1[1];
  a2[4] = a0123456789abcd[(unsigned __int64)a1[1] >> 4];
  a2[5] = a0123456789abcd[v5 % 16LL];
  v6 = *a1;
  a2[6] = a0123456789abcd[(unsigned __int64)*a1 >> 4];
  a2[7] = a0123456789abcd[v6 % 16LL];
  a2[8] = 45;
  v7 = a1[5];
  a2[9] = a0123456789abcd[(unsigned __int64)a1[5] >> 4];
  a2[10] = a0123456789abcd[v7 % 16LL];
  v8 = a1[4];
  a2[11] = a0123456789abcd[(unsigned __int64)a1[4] >> 4];
  a2[12] = a0123456789abcd[v8 % 16LL];
  a2[13] = 45;
  v9 = a1[7];
  a2[14] = a0123456789abcd[(unsigned __int64)a1[7] >> 4];
  a2[15] = a0123456789abcd[v9 % 16LL];
  v10 = a1[6];
  a2[16] = a0123456789abcd[(unsigned __int64)a1[6] >> 4];
  a2[17] = a0123456789abcd[v10 % 16LL];
  a2[18] = 45;
  v11 = a1[8];
  a2[19] = a0123456789abcd[(unsigned __int64)a1[8] >> 4];
  a2[20] = a0123456789abcd[v11 % 16LL];
  v12 = a1[9];
  a2[21] = a0123456789abcd[(unsigned __int64)a1[9] >> 4];
  a2[22] = a0123456789abcd[v12 % 16LL];
  a2[23] = 45;
  v13 = a1[10];
  a2[24] = a0123456789abcd[(unsigned __int64)a1[10] >> 4];
  a2[25] = a0123456789abcd[v13 % 16LL];
  v14 = a1[11];
  a2[26] = a0123456789abcd[(unsigned __int64)a1[11] >> 4];
  a2[27] = a0123456789abcd[v14 % 16LL];
  v15 = a1[12];
  a2[28] = a0123456789abcd[(unsigned __int64)a1[12] >> 4];
  a2[29] = a0123456789abcd[v15 % 16LL];
  v16 = a1[13];
  a2[30] = a0123456789abcd[(unsigned __int64)a1[13] >> 4];
  a2[31] = a0123456789abcd[v16 % 16LL];
  v17 = a1[14];
  a2[32] = a0123456789abcd[(unsigned __int64)a1[14] >> 4];
  a2[33] = a0123456789abcd[v17 % 16LL];
  v18 = a1[15];
  a2[34] = a0123456789abcd[(unsigned __int64)a1[15] >> 4];
  result = a0123456789abcd[v18 % 16];
  a2[35] = result;
  return result;
}
