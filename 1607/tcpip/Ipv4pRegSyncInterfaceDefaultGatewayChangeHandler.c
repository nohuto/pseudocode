/*
 * XREFs of Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler @ 0x1C0097B60
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler(__int64 a1, struct in_addr **a2, __int64 a3)
{
  struct in_addr **v3; // r14
  NTSTATUS v4; // ebx
  __int64 v5; // rsi
  const WCHAR *v7; // r13
  const WCHAR *v8; // rax
  __int64 v9; // r15
  __int64 v10; // r14
  unsigned int v11; // eax
  SIZE_T v12; // rdx
  struct in_addr *PoolWithTag; // rax
  struct in_addr *v14; // rbx
  struct in_addr *v15; // rbp
  int v16; // edx
  struct in_addr *v17; // r14
  struct in_addr *v18; // r12
  unsigned int v19; // eax
  unsigned int v20; // edi
  struct in_addr Addr; // [rsp+70h] [rbp+18h] BYREF
  LPCWSTR Terminator; // [rsp+78h] [rbp+20h] BYREF

  v3 = a2;
  v4 = 0;
  LODWORD(v5) = 0;
  if ( a3 && (v7 = (const WCHAR *)(a3 + 12), v8 = (const WCHAR *)(a3 + 12), *(_WORD *)(a3 + 12)) )
  {
    do
    {
      v4 = RtlIpv4StringToAddressW(v8, 1u, &Terminator, &Addr);
      if ( v4 < 0 )
        goto LABEL_2;
      if ( *Terminator )
      {
        v4 = -1073741823;
        goto LABEL_2;
      }
      v8 = Terminator + 1;
      v5 = (unsigned int)(v5 + 1);
    }
    while ( Terminator[1] );
    if ( !(_DWORD)v5 )
      goto LABEL_2;
    v9 = (unsigned int)v5;
    v10 = 48 * v5;
    if ( (unsigned __int64)(48 * v5) > 0xFFFFFFFF
      || (v11 = v10 + 32, (unsigned int)v10 >= 0xFFFFFFE0)
      || 28 * (unsigned __int64)(unsigned int)v5 > 0xFFFFFFFF
      || (v12 = 28 * (_DWORD)v5 + v11, (unsigned int)v12 < v11) )
    {
      v4 = -1073741675;
      goto LABEL_17;
    }
    PoolWithTag = (struct in_addr *)ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x66695049u);
    v14 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v4 = -1073741670;
LABEL_17:
      v3 = a2;
      goto LABEL_2;
    }
    v15 = PoolWithTag + 8;
    memset(&PoolWithTag[8], 0, 48 * v5);
    v17 = &v15[(unsigned __int64)v10 / 4];
    LOBYTE(v16) = -1;
    memset(v17, v16, 28LL * (unsigned int)v5);
    v18 = v15 + 10;
    do
    {
      v19 = RtlIpv4StringToAddressW(v7, 1u, &Terminator, v18);
      v18 += 12;
      v7 = Terminator + 1;
      v20 = v19;
      --v9;
    }
    while ( v9 );
    v14[2].S_un.S_addr = 48;
    *(_QWORD *)&v14->S_un.S_un_b.s_b1 = v15;
    v14[6].S_un.S_addr = 28;
    *(_QWORD *)&v14[4].S_un.S_un_b.s_b1 = v17;
    v14[7].S_un.S_addr = v5;
    *a2 = v14;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_41bc265a194d3b1eeafc59f6a6b76b19_Traceguids, v19);
    }
    return v20;
  }
  else
  {
LABEL_2:
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        17LL,
        &WPP_41bc265a194d3b1eeafc59f6a6b76b19_Traceguids,
        (unsigned int)v4);
    }
    *v3 = 0LL;
    return (unsigned int)v4;
  }
}
