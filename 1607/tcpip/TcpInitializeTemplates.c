/*
 * XREFs of TcpInitializeTemplates @ 0x1C001DE34
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00AF69C (TcpInitializeNsiObject.c)
 *     TcpSetAllTemplateParameters @ 0x1C011A670 (TcpSetAllTemplateParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     TcpUpdateTemplateParameters @ 0x1C011A9A8 (TcpUpdateTemplateParameters.c)
 *     TcpValidateTemplateParameters @ 0x1C011AB2C (TcpValidateTemplateParameters.c)
 */

__int64 __fastcall TcpInitializeTemplates(char a1)
{
  int v1; // ebx
  unsigned __int64 v2; // rdi
  __int64 result; // rax
  int v5; // [rsp+60h] [rbp-38h] BYREF
  _QWORD v6[2]; // [rsp+68h] [rbp-30h] BYREF
  int v7; // [rsp+78h] [rbp-20h]

  v1 = 0;
  v2 = 0LL;
  do
  {
    result = *(unsigned int *)((char *)&unk_1C01CAA10 + v2);
    *(_OWORD *)&TcpTemplates[v2 / 2] = *(_OWORD *)((char *)&unk_1C01CAA00 + v2);
    *(_DWORD *)&byte_1C01CFDF0[v2] = result;
    if ( a1 )
    {
      v6[0] = -1LL;
      v6[1] = -1LL;
      v7 = -1;
      v5 = v1;
      result = NsiGetAllParameters(0LL, qword_1C01CFA28, 26LL, &v5, 4, v6, 20, 0LL, 0, 0LL, 0);
      if ( (int)result >= 0 )
      {
        result = TcpValidateTemplateParameters(v6);
        if ( (int)result >= 0 )
          result = TcpUpdateTemplateParameters((unsigned int)v1, v6);
      }
    }
    ++v1;
    v2 += 20LL;
  }
  while ( v1 < 5 );
  return result;
}
