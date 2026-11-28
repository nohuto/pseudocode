/*
 * XREFs of sub_1803992A0 @ 0x1803992A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802C9B20 @ 0x1802C9B20 (sub_1802C9B20.c)
 *     sub_180399C44 @ 0x180399C44 (sub_180399C44.c)
 */

__int64 __fastcall sub_1803992A0(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, _BYTE *a6)
{
  double v6; // xmm2_8
  double v7; // xmm3_8
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  if ( a2 == 7 && !byte_180761B37 )
  {
    HIDWORD(v11) = (int)v7;
    LODWORD(v11) = (int)v6;
    *(_QWORD *)(a1 + 164) = v11;
    HIDWORD(v11) = (int)v7;
    LODWORD(v11) = (int)v6;
    *(_BYTE *)(a1 + 140) = sub_180399C44(a1 - 16, &v11, (unsigned int)dword_180761A70);
  }
  return sub_1802C9B20(a1, a2, a3, a4, a5, a6);
}
