/*
 * XREFs of JsonRenderGuidImpl_unsigned_short_ @ 0x1800459F0
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z @ 0x18003E230 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall JsonRenderGuidImpl_unsigned_short_(unsigned __int8 *a1, _WORD *a2)
{
  int v2; // r8d
  _WORD *result; // rax
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx

  v2 = a1[3];
  *a2 = a0123456789abcd[(unsigned __int64)a1[3] >> 4];
  a2[1] = a0123456789abcd[v2 & 0x8000000F];
  result = a2 + 2;
  v4 = a1[2];
  *result = a0123456789abcd[(unsigned __int64)a1[2] >> 4];
  result[1] = a0123456789abcd[v4 & 0x8000000F];
  v5 = a1[1];
  result[2] = a0123456789abcd[(unsigned __int64)a1[1] >> 4];
  result[3] = a0123456789abcd[v5 & 0x8000000F];
  v6 = *a1;
  result[4] = a0123456789abcd[(unsigned __int64)*a1 >> 4];
  result[5] = a0123456789abcd[v6 & 0x8000000F];
  result[6] = 45;
  v7 = a1[5];
  result[7] = a0123456789abcd[(unsigned __int64)a1[5] >> 4];
  result[8] = a0123456789abcd[v7 & 0x8000000F];
  v8 = a1[4];
  result[9] = a0123456789abcd[(unsigned __int64)a1[4] >> 4];
  result[10] = a0123456789abcd[v8 & 0x8000000F];
  result[11] = 45;
  v9 = a1[7];
  result[12] = a0123456789abcd[(unsigned __int64)a1[7] >> 4];
  result[13] = a0123456789abcd[v9 & 0x8000000F];
  v10 = a1[6];
  result[14] = a0123456789abcd[(unsigned __int64)a1[6] >> 4];
  result[15] = a0123456789abcd[v10 & 0x8000000F];
  result[16] = 45;
  v11 = a1[8];
  result[17] = a0123456789abcd[(unsigned __int64)a1[8] >> 4];
  result[18] = a0123456789abcd[v11 & 0x8000000F];
  v12 = a1[9];
  result[19] = a0123456789abcd[(unsigned __int64)a1[9] >> 4];
  result[20] = a0123456789abcd[v12 & 0x8000000F];
  result[21] = 45;
  v13 = a1[10];
  result[22] = a0123456789abcd[(unsigned __int64)a1[10] >> 4];
  result[23] = a0123456789abcd[v13 & 0x8000000F];
  v14 = a1[11];
  result[24] = a0123456789abcd[(unsigned __int64)a1[11] >> 4];
  result[25] = a0123456789abcd[v14 & 0x8000000F];
  v15 = a1[12];
  result[26] = a0123456789abcd[(unsigned __int64)a1[12] >> 4];
  result[27] = a0123456789abcd[v15 & 0x8000000F];
  v16 = a1[13];
  result[28] = a0123456789abcd[(unsigned __int64)a1[13] >> 4];
  result[29] = a0123456789abcd[v16 & 0x8000000F];
  v17 = a1[14];
  result[30] = a0123456789abcd[(unsigned __int64)a1[14] >> 4];
  result[31] = a0123456789abcd[v17 & 0x8000000F];
  v18 = a1[15];
  result[32] = a0123456789abcd[(unsigned __int64)a1[15] >> 4];
  result[33] = a0123456789abcd[v18 & 0x8000000F];
  return result;
}
