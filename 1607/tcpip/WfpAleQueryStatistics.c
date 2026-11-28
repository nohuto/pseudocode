/*
 * XREFs of WfpAleQueryStatistics @ 0x1C00C6254
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C001C5A0 (KfdDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleQueryStatistics(_DWORD *a1)
{
  __int64 result; // rax

  a1[4] = dword_1C01D0888;
  a1[5] = dword_1C01D0884;
  a1[6] = dword_1C01D08A0;
  a1[7] = dword_1C01D089C;
  a1[12] = dword_1C01D0894 + dword_1C01D088C;
  a1[13] = dword_1C01D0890 + dword_1C01D0898;
  a1[8] = dword_1C01D08AC;
  a1[9] = dword_1C01D08A8;
  a1[10] = dword_1C01D08C4;
  a1[11] = dword_1C01D08C0;
  result = 0LL;
  a1[14] = dword_1C01D08B8 + dword_1C01D08B0;
  a1[15] = dword_1C01D08BC + dword_1C01D08B4;
  return result;
}
