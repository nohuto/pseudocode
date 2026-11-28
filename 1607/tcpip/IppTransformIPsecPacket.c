/*
 * XREFs of IppTransformIPsecPacket @ 0x1C015C548
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x1C0176C20 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     IppCopyNetBufferListInfo @ 0x1C0092094 (IppCopyNetBufferListInfo.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppInsertExtensionHeaders @ 0x1C015B508 (IppInsertExtensionHeaders.c)
 *     IppAuthenticatePacket @ 0x1C0171C1C (IppAuthenticatePacket.c)
 *     IPsecInsertIPHeader @ 0x1C0176464 (IPsecInsertIPHeader.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C020042C (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02005D8 (IPSecGetSessionInformationFromSa.c)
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
  int *v12; // r12
  ULONG v13; // esi
  __int64 SecurityContext; // rax
  unsigned int v15; // r13d
  int *v16; // rax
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
  _QWORD v32[42]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v33[5]; // [rsp+1C0h] [rbp+C0h] BYREF
  int v34[10]; // [rsp+1E8h] [rbp+E8h] BYREF

  v30 = a5;
  v31 = a6;
  memset(v34, 0, sizeof(v34));
  memset(v33, 0, sizeof(v33));
  v29 = 0;
  v12 = &Ipv4Global;
  v13 = 0;
  if ( a7 )
    v12 = &Ipv6Global;
  memset(v32, 0, 0x148uLL);
  *a9 = 0LL;
  memset(v33, 0, 28);
  IPSecGetSessionInformationFromSa(a7, a4, (unsigned int)v33, (unsigned int)&v29, (__int64)v34);
  SecurityContext = IpSecGetSecurityContext(a1);
  IPSecGetSessionContextInformationFromSa(a4, SecurityContext);
  v15 = v29;
  if ( v29 )
  {
    v16 = &v34[1];
    v17 = v29;
    do
    {
      v13 += *v16;
      v16 += 2;
      --v17;
    }
    while ( v17 );
  }
  v18 = v13 + *((unsigned __int16 *)v12 + 20);
  if ( v18 < v13 )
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
    v22 = NetioAllocateAndReferenceVacantNetBufferListEx(a1, 48LL, v19, LODWORD(v33[2]), v27, 1, 0);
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
                       v34,
                       (__int64)v12,
                       &v30);
          if ( inserted < 0 )
            break;
          inserted = IPsecInsertIPHeader(v25, (_DWORD)Alignment, v29, v24, v31, a7, v28[0]);
          if ( inserted < 0 )
            break;
          if ( BYTE4(v33[4]) )
          {
            inserted = IppAuthenticatePacket(v12, v32, Alignment, v33);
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
