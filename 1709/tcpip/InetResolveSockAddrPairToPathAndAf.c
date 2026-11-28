/*
 * XREFs of InetResolveSockAddrPairToPathAndAf @ 0x1C01B2080
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C008B85C (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0125E18 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     InetJoinPathAf @ 0x1C0065DA0 (InetJoinPathAf.c)
 *     InetResolveSockAddrToAf @ 0x1C00693F0 (InetResolveSockAddrToAf.c)
 *     InetFindAndReferenceAf @ 0x1C009CC58 (InetFindAndReferenceAf.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C009F7E8 (IN6_IS_ADDR_V4MAPPED.c)
 *     INETADDR_ISV4MAPPED @ 0x1C00A1F04 (INETADDR_ISV4MAPPED.c)
 */

__int64 __fastcall InetResolveSockAddrPairToPathAndAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        SOCKADDR_IN6 *a,
        __int16 *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11,
        __int16 *a12,
        bool *a13,
        __int64 *a14,
        _QWORD *a15)
{
  __int64 result; // rax
  __int16 *v16; // rbx
  bool *v17; // r12
  SOCKADDR_IN6 *v18; // r15
  __int64 v19; // r9
  __int16 v20; // ax
  char v21; // r13
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 *v24; // rsi
  __int16 v25; // r8
  __int64 v26; // r14
  __int64 v27; // r8
  __int64 p_sin6_addr; // r8
  __int64 v29; // rax
  __int64 v30; // r14
  __int64 v31; // r10
  __int64 v32; // r11
  int v33; // ecx
  int sin6_scope_id; // eax
  int v35; // edi
  __int64 v36; // [rsp+70h] [rbp-48h] BYREF
  __int64 v37; // [rsp+78h] [rbp-40h]
  __int64 v38; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v39; // [rsp+C8h] [rbp+10h]
  int *v40; // [rsp+D0h] [rbp+18h]

  v40 = (int *)a3;
  v39 = a2;
  v38 = a1;
  v37 = 0LL;
  if ( !a3 )
    return 3221225488LL;
  v16 = a12;
  v17 = a13;
  v18 = a;
  result = InetResolveSockAddrToAf((__int64)&TcpInetTransport, a2, a3, a4, a, a13, &v38, a12, &v36);
  v19 = 0LL;
  if ( (int)result >= 0 )
  {
    v20 = *v16;
    v21 = v38;
    if ( *v16 && !(_BYTE)v38 )
    {
      v22 = (__int64)a6;
      v23 = v36;
      if ( v20 != *a6 || v20 == 23 && INETADDR_ISV4MAPPED((__int64)a6) )
      {
        v24 = a14;
        *a14 = v19;
LABEL_25:
        if ( *v17 == (_BYTE)v19 )
        {
          p_sin6_addr = (__int64)&v18->sin6_addr;
          if ( v18->sin6_family != 23 )
            p_sin6_addr = (__int64)&v18->sin6_flowinfo;
        }
        else
        {
          p_sin6_addr = v19;
        }
        if ( *(_WORD *)v22 == 23 )
          v30 = v22 + 8;
        else
          v30 = v22 + 4;
        goto LABEL_33;
      }
LABEL_24:
      v24 = a14;
      *a14 = v23;
      goto LABEL_25;
    }
    v22 = (__int64)a6;
    v25 = *a6;
    if ( *a6 != 23 || !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a6 + 4)) )
    {
      v23 = v36;
      if ( v21 || *(_WORD *)(v36 + 24) != v25 )
      {
        v24 = a14;
        p_sin6_addr = v19;
        v30 = v19;
        *a14 = v19;
LABEL_33:
        v31 = *v24;
        if ( *v24 )
        {
          v32 = (__int64)v40;
          if ( v21 || v23 != v31 )
            v32 = v19;
          if ( a9 )
          {
            if ( v23 == v31 )
            {
              v19 = a9;
            }
            else if ( a11 == v31 )
            {
              v19 = *a10;
            }
            else if ( v31 == a10[3] )
            {
              v19 = a10[2];
            }
          }
          else
          {
            v19 = v37;
          }
          if ( *(_WORD *)v22 == 23 )
            v33 = *(_DWORD *)(v22 + 24);
          else
            v33 = 0;
          if ( v18->sin6_family == 23 )
            sin6_scope_id = v18->sin6_scope_id;
          else
            sin6_scope_id = 0;
          v35 = InetJoinPathAf(v31, v32, *v40, 0LL, p_sin6_addr, sin6_scope_id, v30, v33, v19, 0LL, 0, a7, a8, a15);
          if ( v35 < 0 )
          {
            if ( *v24 != v23 )
              InetDereferenceAf(*v24);
            if ( v23 != v39 )
              InetDereferenceAf(v23);
          }
          return (unsigned int)v35;
        }
        else
        {
          if ( v23 != v39 )
            InetDereferenceAf(v23);
          return 3221225991LL;
        }
      }
      goto LABEL_24;
    }
    v23 = v36;
    v26 = 20LL;
    if ( v21 )
    {
      v24 = a14;
      *a14 = v36;
      if ( *v17 == (_BYTE)v19 )
      {
        v27 = 20LL;
        if ( v18->sin6_family != 23 )
          v27 = 16LL;
        p_sin6_addr = (__int64)v18 + v27;
        goto LABEL_19;
      }
    }
    else
    {
      v29 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
      v24 = a14;
      v19 = 0LL;
      *a14 = v29;
    }
    p_sin6_addr = v19;
LABEL_19:
    if ( *(_WORD *)v22 != 23 )
      v26 = 16LL;
    v30 = v22 + v26;
    goto LABEL_33;
  }
  return result;
}
