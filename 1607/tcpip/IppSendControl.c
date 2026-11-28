/*
 * XREFs of IppSendControl @ 0x1C00166DC
 * Callers:
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00BA760 (Ipv4pReassemblyTimeout.c)
 *     IpNlpGenerateIcmpMessage @ 0x1C0166730 (IpNlpGenerateIcmpMessage.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016BFE0 (IpIpsProviderSendIcmpError.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C017DB98 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pHandleEchoRequest @ 0x1C017FD14 (Ipv4pHandleEchoRequest.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0182818 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pReassemblyTimeout @ 0x1C0183F70 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C0186078 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     LogEtwIcmpDrop @ 0x1C0174B4C (LogEtwIcmpDrop.c)
 *     Template_qqqqqqbqb @ 0x1C0174CC0 (Template_qqqqqqbqb.c)
 */

__int64 __fastcall IppSendControl(char a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // r12
  int v6; // r15d
  __int64 v7; // r14
  __int64 *v8; // r13
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // rdx
  int *v12; // rcx
  __int64 **v13; // rsi
  __int64 *v14; // rcx
  char *v15; // rax
  char *v16; // rcx
  __int16 v17; // ax
  char v18; // r13
  __int64 result; // rax
  __int64 *v20; // rdx
  __int64 v21; // rcx
  int **v22; // rax
  __int64 *v23; // rax
  int v24; // esi
  int v25; // r8d
  unsigned __int16 v26; // r10
  int v27; // r11d
  int v28; // r14d
  int v29; // r9d
  unsigned __int8 v30; // [rsp+60h] [rbp-A0h]
  __int64 v32; // [rsp+68h] [rbp-98h]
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
  *(_QWORD *)(*(_QWORD *)a3 + 144LL) = 0LL;
  v35 = 0LL;
  v36 = &v35;
  v6 = 0;
  v33 = 0LL;
  v34 = &v33;
  do
  {
    v7 = *(_QWORD *)v3;
    v8 = (__int64 *)(v3 + 200);
    v37 = *(_QWORD *)(v3 + 200);
    *(_QWORD *)(v3 + 200) = 0LL;
    if ( (dword_1C01CFF38 & 0x80000) == 0 )
      goto LABEL_3;
    v20 = *(__int64 **)(v3 + 32);
    v5 = 0LL;
    v21 = *(_QWORD *)(v3 + 120);
    v6 = *(_DWORD *)(v3 + 168);
    v32 = *(_QWORD *)(v3 + 152);
    if ( v20 )
    {
      v21 = *v20;
      v32 = v20[2];
LABEL_21:
      v5 = **(_QWORD **)(v21 + 16);
      v6 = ***(_DWORD ***)(v21 + 8);
      goto LABEL_3;
    }
    if ( v21 )
      goto LABEL_21;
    v22 = *(int ***)(v3 + 104);
    if ( v22 )
      v6 = **v22;
LABEL_3:
    ++*(_DWORD *)(a2 + 19224);
    v9 = *(_QWORD *)v3;
    v10 = NetioRetreatNetBufferList(*(_QWORD *)v3, 8LL, *(unsigned __int16 *)(a2 + 40));
    if ( v10 >= 0 )
    {
      v13 = *(__int64 ***)(v9 + 8);
      if ( v13 )
      {
        do
        {
          v14 = v13[1];
          if ( (*((_BYTE *)v14 + 10) & 5) != 0 )
            v15 = (char *)v14[3];
          else
            v15 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000000u);
          v16 = &v15[*((unsigned int *)v13 + 4)];
          *v16 = *(_BYTE *)(v3 + 208);
          v16[1] = *(_BYTE *)(v3 + 209);
          *((_WORD *)v16 + 1) = 0;
          *((_DWORD *)v16 + 1) = *(_DWORD *)(v3 + 212);
          v13 = (__int64 **)*v13;
        }
        while ( v13 );
        v8 = (__int64 *)(v3 + 200);
      }
      v17 = 58;
      *(_DWORD *)(v3 + 52) = 0;
      v12 = &Ipv4Global;
      if ( (int *)a2 == &Ipv4Global )
        v17 = 1;
      *(_WORD *)(v3 + 56) = v17;
      *(_WORD *)(v3 + 48) = 2;
      v10 = 0;
    }
    *(_DWORD *)(v7 + 140) = v10;
    if ( v10 < 0 )
    {
      LogEtwIcmpDrop(a2, 0, *(unsigned __int8 *)(v3 + 208), *(unsigned __int8 *)(v3 + 209), 0, v10, v6, v5, v32);
      v23 = v34;
      ++*(_DWORD *)(a2 + 19228);
      *v23 = v7;
      v34 = (__int64 *)v7;
    }
    else
    {
      ++*(_DWORD *)(a2 + 4LL * *(unsigned __int8 *)(v3 + 208) + 19232);
      *v36 = v3;
      v36 = v8;
      v18 = *(_BYTE *)(v3 + 209);
      v30 = *(_BYTE *)(v3 + 208);
      if ( (dword_1C01CFF34 & 0x40000) != 0 )
      {
        v24 = SOCKADDR_SIZE(*(_WORD *)(a2 + 28));
        v28 = v24;
        if ( v5 )
        {
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            v26,
            (unsigned int)v39,
            v5,
            scopeid_unspecified.0,
            v27);
          v27 = 0;
        }
        else
        {
          v24 = v27;
        }
        if ( v32 )
        {
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            *(unsigned __int16 *)(a2 + 28),
            (unsigned int)v38,
            v32,
            scopeid_unspecified.0,
            v27);
          LOBYTE(v27) = 0;
        }
        else
        {
          v28 = v27;
        }
        LODWORD(v12) = 1;
        if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x40000) != 0 )
        {
          v29 = 58;
          if ( *(_WORD *)(a2 + 28) == 2 )
            v29 = 1;
          Template_qqqqqqbqb(v30, (unsigned int)v39, v25, v29, v27, v30, v18, v6, v24, (__int64)v39, v28, (__int64)v38);
        }
      }
    }
    v3 = v37;
  }
  while ( v37 );
  result = v35;
  if ( v35 )
  {
    LOBYTE(v11) = 0;
    result = IppSendDatagramsCommon(
               (_DWORD)v12,
               v11,
               a2,
               *(_QWORD *)(((unsigned __int64)*(unsigned __int16 *)(v35 + 56) << 6) + a2 + 544),
               v35);
  }
  if ( v33 )
  {
    LOBYTE(v11) = a1;
    return NetioDereferenceNetBufferListChain(v33, v11);
  }
  return result;
}
