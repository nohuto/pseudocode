/*
 * XREFs of TcpWsdSetAllProfileParameters @ 0x1C012DB5C
 * Callers:
 *     TcpSetAllWsdProfileParameters @ 0x1C011A740 (TcpSetAllWsdProfileParameters.c)
 * Callees:
 *     TcpWsdMapProfileToProfileCategory @ 0x1C012D5A8 (TcpWsdMapProfileToProfileCategory.c)
 */

__int64 __fastcall TcpWsdSetAllProfileParameters(__int64 a1)
{
  __int64 result; // rax
  __int32 *v2; // r9
  __int32 v3; // r8d
  char *v4; // rcx
  __int64 v5; // rax
  __int32 v6; // edx
  __int32 v7; // edx
  int v8; // [rsp+40h] [rbp+18h] BYREF

  result = TcpWsdMapProfileToProfileCategory(a1, (unsigned int *)&v8);
  if ( (int)result >= 0 )
  {
    v3 = *v2;
    if ( (unsigned int)(*v2 - 2) > 0xFFFFFFFC )
    {
      v4 = (char *)TcpWsdCache;
      v5 = 32LL * v8;
      if ( v3 != -1 )
        _InterlockedExchange((volatile __int32 *)((char *)TcpWsdCache + v5 + 96), v3);
      v6 = v2[1];
      if ( v6 != -1 )
        _InterlockedExchange((volatile __int32 *)&v4[v5 + 100], v6);
      v7 = v2[2];
      if ( v7 != -1 )
        _InterlockedExchange((volatile __int32 *)&v4[v5 + 104], v7);
      return 0LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  return result;
}
