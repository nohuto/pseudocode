/*
 * XREFs of TcpTraceAssociateNameResEvent @ 0x1C012AD20
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C005F964 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     IN6ADDR_SETSOCKADDR @ 0x1C0088880 (IN6ADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_ppzqqqbqbqbqbqbq @ 0x1C012B020 (Template_ppzqqqbqbqbqbqbq.c)
 */

void __fastcall TcpTraceAssociateNameResEvent(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // r12
  unsigned __int16 v5; // r13
  unsigned __int16 v6; // dx
  __int16 *v7; // rax
  __int16 v8; // r15
  __int16 *v9; // rax
  __int16 v10; // cx
  unsigned __int16 v11; // r15
  unsigned __int16 *v12; // rcx
  unsigned __int16 v13; // r14
  __int64 v14; // rbx
  unsigned __int16 *v15; // rcx
  unsigned __int16 v16; // r12
  __int64 v17; // rbx
  unsigned __int16 v18; // [rsp+A0h] [rbp-80h]
  unsigned __int16 v19; // [rsp+A2h] [rbp-7Eh]
  unsigned __int16 v20; // [rsp+A4h] [rbp-7Ch]
  __int64 v23; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v24; // [rsp+C0h] [rbp-60h]
  int v25; // [rsp+C8h] [rbp-58h]
  __int64 v26; // [rsp+CCh] [rbp-54h]
  __int64 v27; // [rsp+D4h] [rbp-4Ch]
  _BYTE v28[128]; // [rsp+E0h] [rbp-40h] BYREF
  _BYTE v29[128]; // [rsp+160h] [rbp+40h] BYREF
  _BYTE v30[128]; // [rsp+1E0h] [rbp+C0h] BYREF
  _BYTE v31[128]; // [rsp+260h] [rbp+140h] BYREF
  _BYTE v32[128]; // [rsp+2E0h] [rbp+1C0h] BYREF

  v19 = 0;
  v4 = a1;
  v18 = 0;
  v5 = 0;
  v6 = 0;
  if ( a2 )
  {
    v7 = *(__int16 **)(a2 + 32);
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    v9 = *(__int16 **)(a2 + 40);
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0;
    v11 = v10 + v8;
    v20 = v11;
    if ( v11 )
    {
      do
      {
        v12 = *(unsigned __int16 **)(a2 + 32);
        v25 = 0;
        v13 = 0;
        v26 = 0LL;
        v27 = 0LL;
        if ( v12 && v5 < *v12 )
        {
          do
          {
            if ( v13 >= 5u )
              break;
            v14 = v13;
            INETADDR_SETSOCKADDR(
              2,
              (__int64)&v28[128 * (unsigned __int64)v13],
              (int *)&v12[2 * v5 + 2],
              scopeid_unspecified.Value,
              0);
            v12 = *(unsigned __int16 **)(a2 + 32);
            ++v5;
            ++v13;
            *(&v25 + v14) = 16;
          }
          while ( v5 < *v12 );
          v4 = a1;
          v6 = v18;
        }
        v15 = *(unsigned __int16 **)(a2 + 40);
        if ( v15 && v6 < *v15 )
        {
          v16 = v18;
          do
          {
            if ( v13 >= 5u )
              break;
            v17 = v13;
            IN6ADDR_SETSOCKADDR((__int64)&v28[128 * (unsigned __int64)v13], (__int128 *)&v15[8 * v16 + 1], 0, 0);
            v15 = *(unsigned __int16 **)(a2 + 40);
            ++v16;
            ++v13;
            *(&v25 + v17) = 28;
          }
          while ( v16 < *v15 );
          v11 = v20;
          v18 = v16;
          v4 = a1;
        }
        if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 0x8000) != 0 )
        {
          v24 = 0LL;
          v23 = v4;
          Template_ppzqqqbqbqbqbqbq(
            v11,
            a2 + 52,
            (unsigned int)&v23,
            v4,
            a2,
            a2 + 52,
            *(_DWORD *)(a2 + 48),
            v11,
            v25,
            (__int64)v28,
            v26,
            (__int64)v29,
            HIDWORD(v26),
            (__int64)v30,
            v27,
            (__int64)v31,
            HIDWORD(v27),
            (__int64)v32,
            a3);
        }
        v19 += v13;
        v6 = v18;
      }
      while ( v19 < v11 );
    }
  }
  else if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 0x8000) != 0 )
  {
    v24 = 0LL;
    v23 = a1;
    Template_ppzqqqbqbqbqbqbq(a1, 0, (unsigned int)&v23, a1, 0, 0LL, 0, 0, 0, 0LL, 0, 0LL, 0, 0LL, 0, 0LL, 0, 0LL, a3);
  }
}
