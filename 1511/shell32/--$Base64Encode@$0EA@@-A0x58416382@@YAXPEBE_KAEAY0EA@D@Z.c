/*
 * XREFs of ??$Base64Encode@$0EA@@?A0x58416382@@YAXPEBE_KAEAY0EA@D@Z @ 0x180126830
 * Callers:
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1801267BC (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

char __fastcall `anonymous namespace'::Base64Encode<64>(unsigned __int8 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r11
  unsigned int v4; // esi
  unsigned __int8 v7; // cl
  unsigned __int8 v8; // r10
  unsigned __int8 v9; // r8
  char result; // al

  v3 = 0LL;
  v4 = 0;
  do
  {
    ++v4;
    v7 = a1[1];
    v8 = *a1;
    v9 = a1[2];
    a1 += 3;
    *(_BYTE *)(v3 + a3) = ``anonymous namespace'::Base64Encode<64>'::`2'::s_lookupTable[v8 >> 2];
    v3 += 4LL;
    *(_BYTE *)(v3 + a3 - 3) = ``anonymous namespace'::Base64Encode<64>'::`2'::s_lookupTable[(unsigned __int8)((16 * (v8 & 3)) | (v7 >> 4))];
    *(_BYTE *)(v3 + a3 - 2) = ``anonymous namespace'::Base64Encode<64>'::`2'::s_lookupTable[(unsigned __int8)((4 * (v7 & 0xF)) | (v9 >> 6))];
    result = ``anonymous namespace'::Base64Encode<64>'::`2'::s_lookupTable[v9 & 0x3F];
    *(_BYTE *)(v3 + a3 - 1) = result;
  }
  while ( v4 < 4 );
  *(_BYTE *)(v3 + a3) = 0;
  return result;
}
