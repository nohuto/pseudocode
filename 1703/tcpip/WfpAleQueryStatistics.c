/*
 * XREFs of WfpAleQueryStatistics @ 0x1C015060C
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C00A2C20 (KfdDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleQueryStatistics(_DWORD *a1)
{
  __int64 result; // rax

  a1[4] = dword_1C01E5A18;
  a1[5] = dword_1C01E5A14;
  a1[6] = dword_1C01E5A30;
  a1[7] = dword_1C01E5A2C;
  a1[12] = dword_1C01E5A24 + dword_1C01E5A1C;
  a1[13] = dword_1C01E5A20 + dword_1C01E5A28;
  a1[8] = dword_1C01E5A3C;
  a1[9] = dword_1C01E5A38;
  a1[10] = dword_1C01E5A54;
  a1[11] = dword_1C01E5A50;
  result = 0LL;
  a1[14] = dword_1C01E5A48 + dword_1C01E5A40;
  a1[15] = dword_1C01E5A4C + dword_1C01E5A44;
  return result;
}
