/*
 * XREFs of IppTransformIPsecPacket @ 0x1C015FFEC
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x1C017C8E0 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     IppCopyNetBufferListInfo @ 0x1C00A8EC0 (IppCopyNetBufferListInfo.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppInsertExtensionHeaders @ 0x1C015EF88 (IppInsertExtensionHeaders.c)
 *     IppAuthenticatePacket @ 0x1C01774D8 (IppAuthenticatePacket.c)
 *     IPsecInsertIPHeader @ 0x1C017C120 (IPsecInsertIPHeader.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C021402C (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02141E8 (IPSecGetSessionInformationFromSa.c)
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
  int *v11; // r12
  unsigned int v12; // esi
  __int64 SecurityContext; // rax
  unsigned int v14; // r13d
  int *v15; // rax
  __int64 v16; // rcx
  ULONG v17; // r14d
  unsigned int v18; // ecx
  unsigned int v19; // edx
  signed int inserted; // ebx
  unsigned int v21; // eax
  __int64 v22; // rsi
  __int64 v23; // rax
  __int64 v24; // r8
  struct _NET_BUFFER *Alignment; // rdi
  int v26; // r15d
  int v27; // ecx
  int v29; // [rsp+20h] [rbp-E0h]
  char v30; // [rsp+28h] [rbp-D8h]
  char v31; // [rsp+30h] [rbp-D0h]
  char v32[4]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v33; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h]
  __int64 v36; // [rsp+68h] [rbp-98h]
  _QWORD v37[40]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v38[12]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v39[10]; // [rsp+1E0h] [rbp+E0h] BYREF

  v35 = a5;
  v34 = a3;
  v36 = a6;
  memset(v39, 0, sizeof(v39));
  memset(v38, 0, 0x2CuLL);
  v33 = 0;
  v11 = &Ipv4Global;
  v12 = 0;
  if ( a7 )
    v11 = &Ipv6Global;
  memset(v37, 0, sizeof(v37));
  *a9 = 0LL;
  memset(v38, 0, 0x20uLL);
  IPSecGetSessionInformationFromSa(a7, a4, (unsigned int)v38, (unsigned int)&v33, (__int64)v39);
  SecurityContext = IpSecGetSecurityContext(a1);
  IPSecGetSessionContextInformationFromSa(a4, SecurityContext);
  v14 = v33;
  if ( v33 )
  {
    v15 = &v39[1];
    v16 = v33;
    do
    {
      v12 += *v15;
      v15 += 2;
      --v16;
    }
    while ( v16 );
  }
  v17 = -1;
  v18 = v12 + *((unsigned __int16 *)v11 + 20);
  v19 = -1;
  if ( v18 >= v12 )
    v19 = v12 + *((unsigned __int16 *)v11 + 20);
  inserted = v18 < v12 ? 0xC0000095 : 0;
  if ( v18 >= v12 )
  {
    v21 = v19 + *(unsigned __int16 *)(*(_QWORD *)(v34 + 8) + 122LL);
    if ( v21 >= v19 )
      v17 = v19 + *(unsigned __int16 *)(*(_QWORD *)(v34 + 8) + 122LL);
    inserted = v21 < v19 ? 0xC0000095 : 0;
    if ( v21 >= v19 )
    {
      v22 = WfpNblInfoGet(a1);
      WfpNblInfoSet(a1, 0LL);
      v31 = 0;
      v30 = 1;
      LOBYTE(v29) = 0;
      v23 = NetioAllocateAndReferenceVacantNetBufferListEx(a1, 48LL, v17, v38[4], v29, v30, v31);
      *a9 = v23;
      if ( v23 )
      {
        IppCopyNetBufferListInfo(v23, a1);
        *(_QWORD *)(*a9 + 208) = *(unsigned int *)(a1 + 208);
        if ( v22 )
          WfpNblInfoSet(*a9, v22);
        NetioDereferenceNetBufferList(a1, 0LL, v24);
        v37[1] = *a9;
        LODWORD(v37[4]) = a8;
        Alignment = *(struct _NET_BUFFER **)(v37[1] + 8LL);
        if ( Alignment )
        {
          v26 = v35;
          do
          {
            LODWORD(v34) = 0;
            v32[0] = v37[4];
            v33 = v17;
            inserted = IppInsertExtensionHeaders(
                         &v33,
                         v32,
                         1,
                         (__int64)v38,
                         (__int64)v37,
                         Alignment,
                         v14,
                         v39,
                         (__int64)v11,
                         &v34);
            if ( inserted < 0 )
              break;
            inserted = IPsecInsertIPHeader(v27, (_DWORD)Alignment, v33, v26, v36, a7, v32[0]);
            if ( inserted < 0 )
              break;
            if ( LOBYTE(v38[10]) )
            {
              inserted = IppAuthenticatePacket(v11, v37, Alignment, v38);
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
        WfpNblInfoSet(a1, v22);
        return (unsigned int)-1073741285;
      }
    }
  }
  return (unsigned int)inserted;
}
