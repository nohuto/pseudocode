/*
 * XREFs of TcpInitializeTemplates @ 0x1C00A6204
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00A5DB0 (TcpInitializeNsiObject.c)
 * Callees:
 *     TcpInitializeReadWriteTemplate @ 0x1C00A630C (TcpInitializeReadWriteTemplate.c)
 */

__int64 __fastcall TcpInitializeTemplates(__int64 a1)
{
  char v1; // bl
  __int64 v2; // rcx
  __int64 result; // rax
  int v4; // [rsp+80h] [rbp+18h]

  *(_QWORD *)((char *)&TcpTemplates + 4) = 0x3200000004LL;
  v1 = a1;
  LODWORD(TcpTemplates) = 300;
  WORD6(TcpTemplates) = 514;
  LOBYTE(dword_1C01BEB10[0]) = 0;
  *(_QWORD *)&xmmword_1C01BEB14 = 0x400000005LL;
  DWORD2(xmmword_1C01BEB14) = 1;
  WORD6(xmmword_1C01BEB14) = 515;
  LOBYTE(dword_1C01BEB24) = 1;
  dword_1C01BEB28 = 300;
  dword_1C01BEB2C = 2;
  dword_1C01BEB30 = 200;
  word_1C01BEB34 = 512;
  byte_1C01BEB38 = 0;
  TcpInitializeReadWriteTemplate(a1, 1LL, 3LL);
  LOBYTE(v2) = v1;
  TcpInitializeReadWriteTemplate(v2, 0LL, 4LL);
  result = NsiGetAllParameters(0LL, qword_1C01BE748, 27LL);
  if ( (int)result >= 0 && v4 < 5 )
  {
    TcpGlobalDefaultTemplate = v4;
    TcpSupplementalRos = 1;
  }
  return result;
}
