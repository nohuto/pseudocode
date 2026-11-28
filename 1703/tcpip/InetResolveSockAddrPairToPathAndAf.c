/*
 * XREFs of InetResolveSockAddrPairToPathAndAf @ 0x1C019F880
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0043334 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C011E85C (TcpResolveModifiedConnectRequestToPathAndAf.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     InetResolveSockAddrToAf @ 0x1C004E064 (InetResolveSockAddrToAf.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0051840 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x1C0076AA0 (InetFindAndReferenceAf.c)
 *     InetJoinPathAf @ 0x1C00974F8 (InetJoinPathAf.c)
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
  int *v15; // r15
  __int64 result; // rax
  __int16 *v17; // rbx
  bool *v18; // r12
  SOCKADDR_IN6 *v19; // r14
  __int64 v20; // r11
  __int16 v21; // ax
  char v22; // r13
  __int64 v23; // rdi
  __int64 v24; // rbx
  BOOLEAN v25; // al
  __int64 *v26; // rsi
  __int16 v27; // r8
  __int64 v28; // r15
  __int64 v29; // r8
  __int64 p_sin6_addr; // r8
  __int64 v31; // rax
  __int64 v32; // r9
  __int64 v33; // r10
  int v34; // r15d
  __int64 v35; // r12
  int v36; // ecx
  int sin6_scope_id; // eax
  int v38; // edi
  __int64 v39; // [rsp+70h] [rbp-48h] BYREF
  __int64 v40; // [rsp+78h] [rbp-40h]
  __int64 v41; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v42; // [rsp+C8h] [rbp+10h]
  int *v43; // [rsp+D0h] [rbp+18h]

  v43 = (int *)a3;
  v42 = a2;
  v41 = a1;
  v15 = (int *)a3;
  v40 = 0LL;
  if ( !a3 )
    return 3221225488LL;
  v17 = a12;
  v18 = a13;
  v19 = a;
  result = InetResolveSockAddrToAf((__int64)&TcpInetTransport, a2, a3, a4, a, a13, &v41, a12, &v39);
  v20 = 0LL;
  if ( (int)result >= 0 )
  {
    v21 = *v17;
    v22 = v41;
    if ( *v17 && !(_BYTE)v41 )
    {
      v23 = (__int64)a6;
      v24 = v39;
      if ( v21 != *a6
        || v21 == 23 && (*a6 != 23 ? (v25 = 0) : (v25 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a6 + 4))), v25) )
      {
        v26 = a14;
        *a14 = v20;
LABEL_28:
        if ( *v18 == (_BYTE)v20 )
        {
          p_sin6_addr = (__int64)&v19->sin6_addr;
          if ( v19->sin6_family != 23 )
            p_sin6_addr = (__int64)&v19->sin6_flowinfo;
        }
        else
        {
          p_sin6_addr = v20;
        }
        if ( *(_WORD *)v23 == 23 )
          v32 = v23 + 8;
        else
          v32 = v23 + 4;
        goto LABEL_36;
      }
LABEL_27:
      v26 = a14;
      *a14 = v24;
      goto LABEL_28;
    }
    v23 = (__int64)a6;
    v27 = *a6;
    if ( *a6 != 23 || !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a6 + 4)) )
    {
      v24 = v39;
      if ( v22 || *(_WORD *)(v39 + 24) != v27 )
      {
        v26 = a14;
        p_sin6_addr = v20;
        v32 = v20;
        *a14 = v20;
LABEL_36:
        v33 = *v26;
        if ( *v26 )
        {
          v34 = *v15;
          if ( !v22 && v24 == v33 )
            v35 = (__int64)v43;
          else
            v35 = v20;
          if ( a9 )
          {
            if ( v24 == v33 )
            {
              v20 = a9;
            }
            else if ( a11 == v33 )
            {
              v20 = *a10;
            }
            else if ( v33 == a10[3] )
            {
              v20 = a10[2];
            }
          }
          else
          {
            v20 = v40;
          }
          if ( *(_WORD *)v23 == 23 )
            v36 = *(_DWORD *)(v23 + 24);
          else
            v36 = 0;
          if ( v19->sin6_family == 23 )
            sin6_scope_id = v19->sin6_scope_id;
          else
            sin6_scope_id = 0;
          v38 = InetJoinPathAf(v33, v35, v34, 0LL, p_sin6_addr, sin6_scope_id, v32, v36, v20, 0LL, 0, a7, a8, a15);
          if ( v38 < 0 )
          {
            if ( *v26 != v24 )
              InetDereferenceAf(*v26);
            if ( v24 != v42 )
              InetDereferenceAf(v24);
          }
          return (unsigned int)v38;
        }
        else
        {
          if ( v24 != v42 )
            InetDereferenceAf(v24);
          return 3221225991LL;
        }
      }
      goto LABEL_27;
    }
    v24 = v39;
    v28 = 16LL;
    if ( v22 )
    {
      v26 = a14;
      *a14 = v39;
      if ( *v18 == (_BYTE)v20 )
      {
        v29 = 16LL;
        if ( v19->sin6_family == 23 )
          v29 = 20LL;
        p_sin6_addr = (__int64)v19 + v29;
        goto LABEL_22;
      }
    }
    else
    {
      v31 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
      v26 = a14;
      v20 = 0LL;
      *a14 = v31;
    }
    p_sin6_addr = v20;
LABEL_22:
    if ( *(_WORD *)v23 == 23 )
      v28 = 20LL;
    v32 = v28 + v23;
    v15 = v43;
    goto LABEL_36;
  }
  return result;
}
