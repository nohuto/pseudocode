/*
 * XREFs of InetResolveSockAddrPairToPathAndAf @ 0x1C0195DB4
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0070D54 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0120244 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0057674 (IN6_IS_ADDR_V4MAPPED.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     InetResolveSockAddrToAf @ 0x1C0080F10 (InetResolveSockAddrToAf.c)
 *     InetJoinPathAf @ 0x1C0081834 (InetJoinPathAf.c)
 *     InetFindAndReferenceAf @ 0x1C00889AC (InetFindAndReferenceAf.c)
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
  bool *v17; // r15
  SOCKADDR_IN6 *v18; // r14
  __int16 v19; // ax
  __int64 v20; // rdi
  __int64 v21; // rbx
  BOOLEAN v22; // al
  __int64 *v23; // rsi
  __int64 p_sin6_addr; // r8
  __int64 v25; // r9
  __int16 v26; // r8
  __int64 v27; // r13
  void *p_sin6_flowinfo; // r8
  __int64 v29; // rax
  __int64 v30; // r10
  __int64 v31; // r13
  __int64 v32; // r15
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
  if ( (int)result >= 0 )
  {
    v19 = *v16;
    if ( *v16 && !(_BYTE)v38 )
    {
      v20 = (__int64)a6;
      v21 = v36;
      if ( v19 != *a6
        || v19 == 23 && (*a6 != 23 ? (v22 = 0) : (v22 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a6 + 4))), v22) )
      {
        v23 = a14;
        *a14 = 0LL;
LABEL_33:
        if ( *v17 )
        {
          p_sin6_addr = 0LL;
        }
        else
        {
          p_sin6_addr = (__int64)&v18->sin6_addr;
          if ( v18->sin6_family != 23 )
            p_sin6_addr = (__int64)&v18->sin6_flowinfo;
        }
        if ( *(_WORD *)v20 == 23 )
          v25 = v20 + 8;
        else
          v25 = v20 + 4;
        goto LABEL_37;
      }
LABEL_32:
      v23 = a14;
      *a14 = v21;
      goto LABEL_33;
    }
    v20 = (__int64)a6;
    v26 = *a6;
    if ( *a6 != 23 || (v27 = (__int64)(a6 + 4), !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a6 + 4))) )
    {
      v21 = v36;
      if ( (_BYTE)v38 || *(_WORD *)(v36 + 24) != v26 )
      {
        v23 = a14;
        p_sin6_addr = 0LL;
        v25 = 0LL;
        *a14 = 0LL;
LABEL_37:
        v30 = *v23;
        if ( *v23 )
        {
          v31 = (__int64)v40;
          if ( (_BYTE)v38 || v21 != v30 )
            v31 = 0LL;
          if ( a9 )
          {
            if ( v21 == v30 )
            {
              v32 = a9;
            }
            else if ( a11 == v30 )
            {
              v32 = *a10;
            }
            else if ( v30 == a10[3] )
            {
              v32 = a10[2];
            }
            else
            {
              v32 = 0LL;
            }
          }
          else
          {
            v32 = v37;
          }
          if ( *(_WORD *)v20 == 23 )
            v33 = *(_DWORD *)(v20 + 24);
          else
            v33 = 0;
          if ( v18->sin6_family == 23 )
            sin6_scope_id = v18->sin6_scope_id;
          else
            sin6_scope_id = 0;
          v35 = InetJoinPathAf(v30, v31, *v40, 0LL, p_sin6_addr, sin6_scope_id, v25, v33, v32, 0LL, 0, a7, a8, a15);
          if ( v35 < 0 )
          {
            if ( *v23 != v21 )
              InetDereferenceAf(*v23);
            if ( v21 != v39 )
              InetDereferenceAf(v21);
          }
          return (unsigned int)v35;
        }
        else
        {
          if ( v21 != v39 )
            InetDereferenceAf(v21);
          return 3221225991LL;
        }
      }
      goto LABEL_32;
    }
    v21 = v36;
    if ( (_BYTE)v38 )
    {
      v23 = a14;
      *a14 = v36;
      if ( !*v17 )
      {
        p_sin6_flowinfo = &v18->sin6_addr;
        if ( v18->sin6_family != 23 )
          p_sin6_flowinfo = &v18->sin6_flowinfo;
        p_sin6_addr = (__int64)p_sin6_flowinfo + 12;
        goto LABEL_27;
      }
    }
    else
    {
      v29 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
      v23 = a14;
      *a14 = v29;
    }
    p_sin6_addr = 0LL;
LABEL_27:
    if ( *(_WORD *)v20 != 23 )
      v27 = v20 + 4;
    v25 = v27 + 12;
    goto LABEL_37;
  }
  return result;
}
