/*
 * XREFs of WfpAleQueryStatistics @ 0x1C015A708
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C009AEA0 (KfdDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleQueryStatistics(_DWORD *a1)
{
  _OWORD *v1; // rcx
  __int64 result; // rax

  a1[4] = dword_1C01F7AA8;
  a1[5] = dword_1C01F7AA4;
  a1[6] = dword_1C01F7AC0;
  a1[7] = dword_1C01F7ABC;
  a1[12] = dword_1C01F7AB4 + dword_1C01F7AAC;
  a1[13] = dword_1C01F7AB0 + dword_1C01F7AB8;
  a1[8] = dword_1C01F7ACC;
  a1[9] = dword_1C01F7AC8;
  a1[10] = dword_1C01F7AE4;
  a1[11] = dword_1C01F7AE0;
  a1[14] = dword_1C01F7AD8 + dword_1C01F7AD0;
  a1[15] = dword_1C01F7ADC + dword_1C01F7AD4;
  v1 = a1 + 16;
  *v1 = *(_OWORD *)&qword_1C01F7AE8;
  v1[1] = *((_OWORD *)&qword_1C01F7AE8 + 1);
  v1[2] = *((_OWORD *)&qword_1C01F7AE8 + 2);
  v1[3] = *((_OWORD *)&qword_1C01F7AE8 + 3);
  v1[4] = *((_OWORD *)&qword_1C01F7AE8 + 4);
  v1[5] = *((_OWORD *)&qword_1C01F7AE8 + 5);
  v1[6] = *((_OWORD *)&qword_1C01F7AE8 + 6);
  v1 += 8;
  *(v1 - 1) = *((_OWORD *)&qword_1C01F7AE8 + 7);
  *v1 = *((_OWORD *)&qword_1C01F7AE8 + 8);
  v1[1] = *((_OWORD *)&qword_1C01F7AE8 + 9);
  v1[2] = *((_OWORD *)&qword_1C01F7AE8 + 10);
  v1[3] = *((_OWORD *)&qword_1C01F7AE8 + 11);
  result = 0LL;
  v1[4] = *((_OWORD *)&qword_1C01F7AE8 + 12);
  return result;
}
