/*
 * XREFs of WfpAleQueryStatistics @ 0x1C00BDCF4
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C007B360 (KfdDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleQueryStatistics(_DWORD *a1)
{
  __int64 result; // rax

  a1[4] = dword_1C01BF538;
  a1[5] = dword_1C01BF534;
  a1[6] = dword_1C01BF550;
  a1[7] = dword_1C01BF54C;
  a1[12] = dword_1C01BF544 + dword_1C01BF53C;
  a1[13] = dword_1C01BF540 + dword_1C01BF548;
  a1[8] = dword_1C01BF55C;
  a1[9] = dword_1C01BF558;
  a1[10] = dword_1C01BF574;
  a1[11] = dword_1C01BF570;
  result = 0LL;
  a1[14] = dword_1C01BF568 + dword_1C01BF560;
  a1[15] = dword_1C01BF56C + dword_1C01BF564;
  return result;
}
