/*
 * XREFs of IppSendControl @ 0x1C0072AF8
 * Callers:
 *     IppSendError @ 0x1C00064B4 (IppSendError.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00B5260 (Ipv4pReassemblyTimeout.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B971C (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BB1C0 (Ipv4pHandleEchoRequest.c)
 *     IpNlpGenerateIcmpMessage @ 0x1C016B780 (IpNlpGenerateIcmpMessage.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0171230 (IpIpsProviderSendIcmpError.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0189F1C (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pReassemblyTimeout @ 0x1C018B6A0 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C018D7C0 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     LogEtwIcmpDrop @ 0x1C017A2D8 (LogEtwIcmpDrop.c)
 *     Template_qqqqqqbqb @ 0x1C017A454 (Template_qqqqqqbqb.c)
 */

void __fastcall IppSendControl(char a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int128 *v5; // r12
  int v6; // r15d
  int v7; // r8d
  __int64 v8; // r13
  __int64 *v9; // r14
  __int64 v10; // rax
  __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // rdx
  int *v14; // rcx
  __int64 **v15; // rsi
  __int64 *v16; // rcx
  char *v17; // rax
  char *v18; // rcx
  __int16 v19; // ax
  char v20; // r13
  _QWORD *v21; // rdx
  __int64 v22; // rcx
  int **v23; // rax
  __int64 *v24; // rax
  int v25; // esi
  __int16 v26; // r10
  int v27; // r14d
  int v28; // r9d
  unsigned __int8 v29; // [rsp+60h] [rbp-A0h]
  __int128 *v31; // [rsp+68h] [rbp-98h]
  __int64 v32; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v33; // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h]
  _BYTE v37[128]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v38[128]; // [rsp+120h] [rbp+20h] BYREF

  v3 = a3;
  v31 = 0LL;
  v5 = 0LL;
  v6 = 0;
  *(_QWORD *)(*(_QWORD *)a3 + 144LL) = 0LL;
  v7 = 1;
  v32 = 0LL;
  v33 = &v32;
  v35 = &v34;
  v34 = 0LL;
  do
  {
    v8 = *(_QWORD *)v3;
    v9 = (__int64 *)(v3 + 208);
    v10 = *(_QWORD *)(v3 + 208);
    *(_QWORD *)(v3 + 208) = 0LL;
    v36 = v10;
    if ( (dword_1C01E4FD8 & 0x80000) == 0 )
      goto LABEL_3;
    v21 = *(_QWORD **)(v3 + 32);
    v5 = 0LL;
    v22 = *(_QWORD *)(v3 + 128);
    v6 = *(_DWORD *)(v3 + 176);
    v31 = *(__int128 **)(v3 + 160);
    if ( v21 )
    {
      v22 = *v21;
      v5 = **(__int128 ***)(*v21 + 16LL);
      v31 = (__int128 *)v21[2];
LABEL_23:
      v6 = ***(_DWORD ***)(v22 + 8);
      goto LABEL_3;
    }
    if ( v22 )
    {
      v5 = **(__int128 ***)(v22 + 16);
      goto LABEL_23;
    }
    v23 = *(int ***)(v3 + 112);
    if ( v23 )
      v6 = **v23;
LABEL_3:
    *(_DWORD *)(a2 + 19248) += v7;
    v11 = *(_QWORD *)v3;
    v12 = NetioRetreatNetBufferList(*(_QWORD *)v3, 8LL, *(unsigned __int16 *)(a2 + 40));
    if ( v12 < 0 )
    {
      v7 = 1;
    }
    else
    {
      v15 = *(__int64 ***)(v11 + 8);
      if ( v15 )
      {
        do
        {
          v16 = v15[1];
          if ( (*((_BYTE *)v16 + 10) & 5) != 0 )
            v17 = (char *)v16[3];
          else
            v17 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u);
          v18 = &v17[*((unsigned int *)v15 + 4)];
          *v18 = *(_BYTE *)(v3 + 216);
          v18[1] = *(_BYTE *)(v3 + 217);
          *((_WORD *)v18 + 1) = 0;
          *((_DWORD *)v18 + 1) = *(_DWORD *)(v3 + 220);
          v15 = (__int64 **)*v15;
        }
        while ( v15 );
        v9 = (__int64 *)(v3 + 208);
      }
      v19 = 58;
      *(_DWORD *)(v3 + 52) = 0;
      v14 = &Ipv4Global;
      v7 = 1;
      if ( (int *)a2 == &Ipv4Global )
        v19 = 1;
      *(_WORD *)(v3 + 56) = v19;
      *(_WORD *)(v3 + 48) = 2;
      v12 = 0;
    }
    *(_DWORD *)(v8 + 140) = v12;
    if ( v12 < 0 )
    {
      LogEtwIcmpDrop(
        a2,
        0,
        *(unsigned __int8 *)(v3 + 216),
        *(unsigned __int8 *)(v3 + 217),
        0,
        v12,
        v6,
        (__int64)v5,
        (__int64)v31);
      v24 = v35;
      v7 = 1;
      ++*(_DWORD *)(a2 + 19252);
      *v24 = v8;
      v35 = (__int64 *)v8;
    }
    else
    {
      ++*(_DWORD *)(a2 + 4LL * *(unsigned __int8 *)(v3 + 216) + 19256);
      *v33 = v3;
      v33 = v9;
      v20 = *(_BYTE *)(v3 + 217);
      v29 = *(_BYTE *)(v3 + 216);
      if ( (dword_1C01E4FD4 & 0x40000) != 0 )
      {
        v25 = SOCKADDR_SIZE(*(_WORD *)(a2 + 28));
        v27 = v25;
        if ( v5 )
        {
          INETADDR_SETSOCKADDR(v26, (__int64)v38, v5, scopeid_unspecified.Value, 0);
          v7 = 1;
        }
        else
        {
          v25 = 0;
        }
        if ( v31 )
        {
          INETADDR_SETSOCKADDR(*(_WORD *)(a2 + 28), (__int64)v37, v31, scopeid_unspecified.Value, 0);
          v7 = 1;
        }
        else
        {
          v27 = 0;
        }
        if ( dword_1C01DE0A4 == v7 && (dword_1C01E4FD4 & 0x40000) != 0 )
        {
          v28 = v7;
          if ( *(_WORD *)(a2 + 28) != 2 )
            v28 = 58;
          Template_qqqqqqbqb(v29, (unsigned int)v38, v7, v28, 0, v29, v20, v6, v25, (__int64)v38, v27, (__int64)v37);
          v7 = 1;
        }
      }
    }
    v3 = v36;
  }
  while ( v36 );
  if ( v32 )
    IppSendDatagramsCommon(
      (__int64)v14,
      0,
      a2,
      *(_QWORD *)(((unsigned __int64)*(unsigned __int16 *)(v32 + 56) << 6) + a2 + 560),
      v32);
  if ( v34 )
  {
    LOBYTE(v13) = a1;
    NetioDereferenceNetBufferListChain(v34, v13);
  }
}
