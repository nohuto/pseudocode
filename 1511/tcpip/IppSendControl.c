/*
 * XREFs of IppSendControl @ 0x1C002B0A4
 * Callers:
 *     IppSendError @ 0x1C002A884 (IppSendError.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00807B8 (Ipv6SetEchoRequestCreate.c)
 *     IpNlpGenerateIcmpMessage @ 0x1C015AE50 (IpNlpGenerateIcmpMessage.c)
 *     IpIpsProviderSendIcmpError @ 0x1C015F8F0 (IpIpsProviderSendIcmpError.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0170B88 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pHandleEchoRequest @ 0x1C0172AC4 (Ipv4pHandleEchoRequest.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01765D0 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C0178194 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 */

__int64 __fastcall IppSendControl(char a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rsi
  __int64 *v6; // r15
  __int64 v7; // r12
  __int64 v8; // r14
  int v9; // eax
  __int64 v10; // rdx
  __int64 **v11; // r14
  __int64 *v12; // rcx
  char *v13; // rax
  char *v14; // rcx
  __int16 v15; // ax
  __int64 result; // rax
  __int64 *v17; // rax
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v21; // [rsp+48h] [rbp-8h]

  v3 = a3;
  *(_QWORD *)(*(_QWORD *)a3 + 144LL) = 0LL;
  v21 = &v20;
  v20 = 0LL;
  v19 = &v18;
  v18 = 0LL;
  do
  {
    v5 = *(_QWORD *)v3;
    v6 = (__int64 *)(v3 + 200);
    v7 = *(_QWORD *)(v3 + 200);
    *(_QWORD *)(v3 + 200) = 0LL;
    ++*(_DWORD *)(a2 + 19184);
    v8 = *(_QWORD *)v3;
    v9 = NetioRetreatNetBufferList(*(_QWORD *)v3, 8LL, *(unsigned __int16 *)(a2 + 42));
    if ( v9 >= 0 )
    {
      v11 = *(__int64 ***)(v8 + 8);
      if ( v11 )
      {
        do
        {
          v12 = v11[1];
          if ( (*((_BYTE *)v12 + 10) & 5) != 0 )
            v13 = (char *)v12[3];
          else
            v13 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000000u);
          v14 = &v13[*((unsigned int *)v11 + 4)];
          *v14 = *(_BYTE *)(v3 + 208);
          v14[1] = *(_BYTE *)(v3 + 209);
          *((_WORD *)v14 + 1) = 0;
          *((_DWORD *)v14 + 1) = *(_DWORD *)(v3 + 212);
          v11 = (__int64 **)*v11;
        }
        while ( v11 );
        v6 = (__int64 *)(v3 + 200);
      }
      v15 = 58;
      if ( (int *)a2 == &Ipv4Global )
        v15 = 1;
      *(_WORD *)(v3 + 56) = v15;
      *(_WORD *)(v3 + 48) = 2;
      v9 = 0;
      *(_DWORD *)(v3 + 52) = 0;
    }
    *(_DWORD *)(v5 + 140) = v9;
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_b8b5df3f0381f8ebf3c0cda9d21dd3b0_Traceguids);
      }
      v17 = v19;
      ++*(_DWORD *)(a2 + 19188);
      *v17 = v5;
      v19 = (__int64 *)v5;
    }
    else
    {
      ++*(_DWORD *)(a2 + 4LL * *(unsigned __int8 *)(v3 + 208) + 19192);
      *v21 = v3;
      v21 = v6;
    }
    v3 = v7;
  }
  while ( v7 );
  result = v20;
  if ( v20 )
  {
    LOBYTE(v10) = 0;
    result = IppSendDatagramsCommon(
               0,
               v10,
               a2,
               *(_QWORD *)(((unsigned __int64)*(unsigned __int16 *)(v20 + 56) << 6) + a2 + 552),
               v20);
  }
  if ( v18 )
  {
    LOBYTE(v10) = a1;
    return NetioDereferenceNetBufferListChain(v18, v10);
  }
  return result;
}
