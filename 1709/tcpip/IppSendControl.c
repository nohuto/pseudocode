/*
 * XREFs of IppSendControl @ 0x1C002901C
 * Callers:
 *     IppSendError @ 0x1C0028504 (IppSendError.c)
 *     IpNlpGenerateIcmpMessage @ 0x1C0176BA0 (IpNlpGenerateIcmpMessage.c)
 *     IpIpsProviderSendIcmpError @ 0x1C017C080 (IpIpsProviderSendIcmpError.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0192C7C (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReassemblyTimeout @ 0x1C0194750 (Ipv4pReassemblyTimeout.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01963F4 (Ipv4pHandleEchoRequest.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C019B3BC (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pReassemblyTimeout @ 0x1C019CB30 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019EC80 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 *     LogEtwIcmpDrop @ 0x1C00A2890 (LogEtwIcmpDrop.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qqqqqqbqb @ 0x1C0185E7C (McTemplateK0qqqqqqbqb.c)
 */

__int64 __fastcall IppSendControl(char a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int128 *v5; // r12
  int v6; // r15d
  __int64 v7; // r13
  __int64 *v8; // r14
  __int64 v9; // rax
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // rdx
  int v13; // ecx
  __int64 **v14; // rsi
  __int64 *v15; // rcx
  char *v16; // rax
  char *v17; // rcx
  __int16 v18; // ax
  char v19; // r13
  __int64 result; // rax
  _QWORD *v21; // rdx
  __int64 v22; // rcx
  int **v23; // rax
  __int64 *v24; // rax
  int v25; // esi
  int v26; // r8d
  __int16 v27; // r10
  int v28; // r14d
  int v29; // r9d
  char v30; // [rsp+60h] [rbp-A0h]
  __int128 *v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+90h] [rbp-70h]
  _BYTE v38[128]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v39[128]; // [rsp+120h] [rbp+20h] BYREF

  v3 = a3;
  v32 = 0LL;
  v5 = 0LL;
  v6 = 0;
  *(_QWORD *)(*(_QWORD *)a3 + 144LL) = 0LL;
  v34 = &v33;
  v36 = &v35;
  v33 = 0LL;
  v35 = 0LL;
  do
  {
    v7 = *(_QWORD *)v3;
    v8 = (__int64 *)(v3 + 208);
    v9 = *(_QWORD *)(v3 + 208);
    *(_QWORD *)(v3 + 208) = 0LL;
    v37 = v9;
    if ( (dword_1C01F6F38 & 0x80000) == 0 )
      goto LABEL_3;
    v21 = *(_QWORD **)(v3 + 32);
    v5 = 0LL;
    v6 = *(_DWORD *)(v3 + 176);
    v32 = *(__int128 **)(v3 + 160);
    if ( v21 )
    {
      v22 = *v21;
      v5 = **(__int128 ***)(*v21 + 16LL);
      v32 = (__int128 *)v21[2];
LABEL_23:
      v6 = ***(_DWORD ***)(v22 + 8);
      goto LABEL_3;
    }
    v22 = *(_QWORD *)(v3 + 128);
    if ( v22 )
    {
      v5 = **(__int128 ***)(v22 + 16);
      goto LABEL_23;
    }
    v23 = *(int ***)(v3 + 112);
    if ( v23 )
      v6 = **v23;
LABEL_3:
    ++*(_DWORD *)(a2 + 19232);
    v10 = *(_QWORD *)v3;
    v11 = NetioRetreatNetBufferList(*(_QWORD *)v3, 8LL, *(unsigned __int16 *)(a2 + 40));
    if ( v11 >= 0 )
    {
      v14 = *(__int64 ***)(v10 + 8);
      if ( v14 )
      {
        do
        {
          v15 = v14[1];
          if ( (*((_BYTE *)v15 + 10) & 5) != 0 )
            v16 = (char *)v15[3];
          else
            v16 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000000u);
          v17 = &v16[*((unsigned int *)v14 + 4)];
          *v17 = *(_BYTE *)(v3 + 216);
          v17[1] = *(_BYTE *)(v3 + 217);
          *((_WORD *)v17 + 1) = 0;
          *((_DWORD *)v17 + 1) = *(_DWORD *)(v3 + 220);
          v14 = (__int64 **)*v14;
        }
        while ( v14 );
        v8 = (__int64 *)(v3 + 208);
      }
      v18 = 1;
      *(_DWORD *)(v3 + 52) = 0;
      v13 = 58;
      if ( (int *)a2 != &Ipv4Global )
        v18 = 58;
      *(_WORD *)(v3 + 56) = v18;
      *(_WORD *)(v3 + 48) = 2;
      v11 = 0;
    }
    *(_DWORD *)(v7 + 140) = v11;
    if ( v11 < 0 )
    {
      LogEtwIcmpDrop(
        a2,
        0,
        *(unsigned __int8 *)(v3 + 216),
        *(unsigned __int8 *)(v3 + 217),
        0,
        v11,
        v6,
        (__int64)v5,
        (__int64)v32);
      v24 = v36;
      ++*(_DWORD *)(a2 + 19236);
      *v24 = v7;
      v36 = (__int64 *)v7;
    }
    else
    {
      ++*(_DWORD *)(a2 + 4LL * *(unsigned __int8 *)(v3 + 216) + 19240);
      *v34 = v3;
      v34 = v8;
      v19 = *(_BYTE *)(v3 + 217);
      v30 = *(_BYTE *)(v3 + 216);
      if ( (dword_1C01F6F34 & 0x40000) != 0 )
      {
        v25 = SOCKADDR_SIZE(*(_WORD *)(a2 + 28));
        v28 = v25;
        if ( v5 )
          INETADDR_SETSOCKADDR(v27, (__int64)v39, v5, scopeid_unspecified.Value, 0);
        else
          v25 = 0;
        if ( v32 )
          INETADDR_SETSOCKADDR(*(_WORD *)(a2 + 28), (__int64)v38, v32, scopeid_unspecified.Value, 0);
        else
          v28 = 0;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x40000) != 0 )
        {
          v29 = 1;
          if ( *(_WORD *)(a2 + 28) != 2 )
            v29 = 58;
          McTemplateK0qqqqqqbqb(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)v39,
            v26,
            v29,
            0,
            v30,
            v19,
            v6,
            v25,
            (__int64)v39,
            v28,
            (__int64)v38);
        }
      }
    }
    v3 = v37;
  }
  while ( v37 );
  result = v33;
  if ( v33 )
  {
    LOBYTE(v12) = 0;
    result = IppSendDatagramsCommon(
               v13,
               v12,
               a2,
               *(_QWORD *)(((unsigned __int64)*(unsigned __int16 *)(v33 + 56) << 6) + a2 + 560),
               v33);
  }
  if ( v35 )
  {
    LOBYTE(v12) = a1;
    return NetioDereferenceNetBufferListChain(v35, v12);
  }
  return result;
}
