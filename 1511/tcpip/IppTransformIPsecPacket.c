/*
 * XREFs of IppTransformIPsecPacket @ 0x1C01524C8
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x1C0169DD0 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     IppCopyNetBufferListInfo @ 0x1C00A5924 (IppCopyNetBufferListInfo.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppInsertExtensionHeaders @ 0x1C0151538 (IppInsertExtensionHeaders.c)
 *     IppAuthenticatePacket @ 0x1C016531C (IppAuthenticatePacket.c)
 *     IPsecInsertIPHeader @ 0x1C0169614 (IPsecInsertIPHeader.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C01EF348 (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C01EF4F4 (IPSecGetSessionInformationFromSa.c)
 */

__int64 __fastcall IppTransformIPsecPacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned __int8 a8,
        __int64 *a9)
{
  ULONG v12; // esi
  int *v13; // r12
  __int64 SecurityContext; // rax
  unsigned int v15; // r13d
  _DWORD *v16; // rax
  __int64 v17; // rcx
  ULONG v18; // edx
  ULONG v19; // r15d
  int inserted; // ebx
  __int64 v21; // rsi
  __int64 v22; // rax
  struct _NET_BUFFER *Alignment; // rdi
  int v24; // r14d
  int v25; // ecx
  int v27; // [rsp+20h] [rbp-E0h]
  char v28[4]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v29; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h]
  _QWORD v32[40]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v33[40]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v34; // [rsp+1D8h] [rbp+D8h] BYREF
  _BYTE v35[36]; // [rsp+1DCh] [rbp+DCh] BYREF

  v30 = a5;
  v31 = a6;
  v34 = 0;
  memset(v35, 0, sizeof(v35));
  memset(&v33[4], 0, 0x24uLL);
  v12 = 0;
  v29 = 0;
  v13 = &Ipv4Global;
  if ( a7 )
    v13 = &Ipv6Global;
  memset(v32, 0, sizeof(v32));
  *a9 = 0LL;
  memset(v33, 0, 28);
  IPSecGetSessionInformationFromSa(a7, a4, (unsigned int)v33, (unsigned int)&v29, (__int64)&v34);
  SecurityContext = IpSecGetSecurityContext(a1);
  IPSecGetSessionContextInformationFromSa(a4, SecurityContext);
  v15 = v29;
  if ( v29 )
  {
    v16 = v35;
    v17 = v29;
    do
    {
      v12 += *v16;
      v16 += 2;
      --v17;
    }
    while ( v17 );
  }
  v18 = v12 + *((unsigned __int16 *)v13 + 21);
  if ( v18 < v12 )
    return (unsigned int)-1073741675;
  v19 = v18 + *(unsigned __int16 *)(*(_QWORD *)(a3 + 8) + 122LL);
  if ( v19 < v18 )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    inserted = 0;
    v21 = WfpNblInfoGet(a1);
    WfpNblInfoSet(a1, 0LL);
    LOBYTE(v27) = 0;
    v22 = NetioAllocateAndReferenceVacantNetBufferListEx(a1, 48LL, v19, *(unsigned int *)&v33[16], v27, 1, 0);
    *a9 = v22;
    if ( v22 )
    {
      IppCopyNetBufferListInfo(v22, a1);
      *(_QWORD *)(*a9 + 208) = *(unsigned int *)(a1 + 208);
      if ( v21 )
        WfpNblInfoSet(*a9, v21);
      NetioDereferenceNetBufferList(a1, 0LL);
      v32[1] = *a9;
      LODWORD(v32[4]) = a8;
      Alignment = *(struct _NET_BUFFER **)(v32[1] + 8LL);
      if ( Alignment )
      {
        v24 = v30;
        do
        {
          LODWORD(v30) = 0;
          v28[0] = v32[4];
          v29 = v19;
          inserted = IppInsertExtensionHeaders(
                       &v29,
                       v28,
                       1,
                       (__int64)v33,
                       (__int64)v32,
                       Alignment,
                       v15,
                       &v34,
                       (__int64)v13,
                       &v30);
          if ( inserted < 0 )
            break;
          inserted = IPsecInsertIPHeader(v25, (_DWORD)Alignment, v29, v24, v31, a7, v28[0]);
          if ( inserted < 0 )
            break;
          if ( v33[36] )
          {
            inserted = IppAuthenticatePacket(v13, v32, Alignment, v33);
            if ( inserted < 0 )
              break;
          }
          Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        }
        while ( Alignment );
      }
    }
    else
    {
      WfpNblInfoSet(a1, v21);
      return (unsigned int)-1073741285;
    }
  }
  return (unsigned int)inserted;
}
