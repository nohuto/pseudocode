/*
 * XREFs of IppTransformIPsecPacket @ 0x1C016F6BC
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x1C0189630 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     IppCopyNetBufferListInfo @ 0x1C009E97C (IppCopyNetBufferListInfo.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppInsertExtensionHeaders @ 0x1C016E660 (IppInsertExtensionHeaders.c)
 *     IppAuthenticatePacket @ 0x1C0183548 (IppAuthenticatePacket.c)
 *     IPsecInsertIPHeader @ 0x1C0188E40 (IPsecInsertIPHeader.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C0225768 (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C0225924 (IPSecGetSessionInformationFromSa.c)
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
  struct _NET_BUFFER *Alignment; // rdi
  int v25; // r15d
  int v26; // ecx
  int v28; // [rsp+20h] [rbp-E0h]
  char v29; // [rsp+28h] [rbp-D8h]
  char v30; // [rsp+30h] [rbp-D0h]
  char v31[4]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v32; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A0h]
  __int64 v35; // [rsp+68h] [rbp-98h]
  _QWORD v36[40]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v37[12]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v38[10]; // [rsp+1E0h] [rbp+E0h] BYREF

  v34 = a5;
  v33 = a3;
  v35 = a6;
  memset(v38, 0, sizeof(v38));
  memset(v37, 0, 0x2CuLL);
  v32 = 0;
  v11 = &Ipv4Global;
  v12 = 0;
  if ( a7 )
    v11 = &Ipv6Global;
  memset(v36, 0, sizeof(v36));
  *a9 = 0LL;
  memset(v37, 0, 0x20uLL);
  IPSecGetSessionInformationFromSa(a7, a4, (unsigned int)v37, (unsigned int)&v32, (__int64)v38);
  SecurityContext = IpSecGetSecurityContext(a1);
  IPSecGetSessionContextInformationFromSa(a4, SecurityContext);
  v14 = v32;
  if ( v32 )
  {
    v15 = &v38[1];
    v16 = v32;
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
    v21 = v19 + *(unsigned __int16 *)(*(_QWORD *)(v33 + 8) + 122LL);
    if ( v21 >= v19 )
      v17 = v19 + *(unsigned __int16 *)(*(_QWORD *)(v33 + 8) + 122LL);
    inserted = v21 < v19 ? 0xC0000095 : 0;
    if ( v21 >= v19 )
    {
      v22 = WfpNblInfoGet(a1);
      WfpNblInfoSet(a1, 0LL);
      v30 = 0;
      v29 = 1;
      LOBYTE(v28) = 0;
      v23 = NetioAllocateAndReferenceVacantNetBufferListEx(a1, 48LL, v17, v37[4], v28, v29, v30);
      *a9 = v23;
      if ( v23 )
      {
        IppCopyNetBufferListInfo(v23, a1);
        *(_QWORD *)(*a9 + 208) = *(unsigned int *)(a1 + 208);
        if ( v22 )
          WfpNblInfoSet(*a9, v22);
        NetioDereferenceNetBufferList(a1, 0LL);
        v36[1] = *a9;
        LODWORD(v36[4]) = a8;
        Alignment = *(struct _NET_BUFFER **)(v36[1] + 8LL);
        if ( Alignment )
        {
          v25 = v34;
          do
          {
            LODWORD(v33) = 0;
            v31[0] = v36[4];
            v32 = v17;
            inserted = IppInsertExtensionHeaders(
                         &v32,
                         v31,
                         1,
                         (__int64)v37,
                         (__int64)v36,
                         Alignment,
                         v14,
                         v38,
                         (__int64)v11,
                         &v33);
            if ( inserted < 0 )
              break;
            inserted = IPsecInsertIPHeader(v26, (_DWORD)Alignment, v32, v25, v35, a7, v31[0]);
            if ( inserted < 0 )
              break;
            if ( LOBYTE(v37[10]) )
            {
              inserted = IppAuthenticatePacket(v11, v36, Alignment, v37);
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
