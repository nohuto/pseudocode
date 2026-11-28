/*
 * XREFs of sub_180039DB8 @ 0x180039DB8
 * Callers:
 *     sub_180011CF8 @ 0x180011CF8 (sub_180011CF8.c)
 * Callees:
 *     sub_180039E4C @ 0x180039E4C (sub_180039E4C.c)
 *     sub_18003A030 @ 0x18003A030 (sub_18003A030.c)
 */

__int64 __fastcall sub_180039DB8(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-38h]

  v4 = 0;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  result = sub_180039E4C();
  if ( (int)result >= 0 )
  {
    HIDWORD(v10) = a2[3] - a2[1];
    LODWORD(v10) = a2[2] - *a2;
    *(_DWORD *)(a4 + 4) = (int)v10 < SHIDWORD(v10);
    result = sub_18003A030(a1, a2, a3, a4 + 8, v10);
    if ( (int)result >= 0 )
    {
      LOBYTE(v4) = *(_DWORD *)(a1 + 20) == 1;
      *(_DWORD *)(a4 + 12) = v4;
    }
  }
  return result;
}
