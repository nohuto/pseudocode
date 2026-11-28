/*
 * XREFs of Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler @ 0x1C00AD5E0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler(__int64 a1, struct in_addr **a2, __int64 a3)
{
  struct in_addr **v3; // rdi
  unsigned int v4; // ebx
  __int64 v5; // rsi
  const WCHAR *v7; // r13
  const WCHAR *v8; // rax
  __int64 v9; // r15
  __int64 v10; // r14
  SIZE_T v11; // rdx
  unsigned int v12; // r8d
  unsigned int v13; // eax
  struct in_addr *PoolWithTag; // rax
  struct in_addr *v15; // rdi
  struct in_addr *v16; // rbp
  int v17; // edx
  struct in_addr *v18; // r12
  struct in_addr *v19; // r14
  unsigned int v20; // eax
  struct in_addr Addr; // [rsp+70h] [rbp+18h] BYREF
  LPCWSTR Terminator; // [rsp+78h] [rbp+20h] BYREF

  v3 = a2;
  v4 = 0;
  LODWORD(v5) = 0;
  if ( a3 )
  {
    v7 = (const WCHAR *)(a3 + 12);
    v8 = (const WCHAR *)(a3 + 12);
    if ( *(_WORD *)(a3 + 12) )
    {
      while ( 1 )
      {
        v4 = RtlIpv4StringToAddressW(v8, 1u, &Terminator, &Addr);
        if ( (v4 & 0x80000000) != 0 )
          break;
        if ( *Terminator )
        {
          v4 = -1073741823;
          break;
        }
        v8 = Terminator + 1;
        v5 = (unsigned int)(v5 + 1);
        if ( !Terminator[1] )
        {
          if ( !(_DWORD)v5 )
            break;
          v9 = (unsigned int)v5;
          v10 = 48 * v5;
          v11 = 0xFFFFFFFFLL;
          if ( (unsigned __int64)(48 * v5) > 0xFFFFFFFF )
          {
            v4 = -1073741675;
            break;
          }
          v12 = -1;
          if ( (unsigned int)v10 < 0xFFFFFFE0 )
            v12 = v10 + 32;
          v4 = (unsigned int)v10 >= 0xFFFFFFE0 ? 0xC0000095 : 0;
          if ( (unsigned int)(v10 + 32) < 0x20 )
            break;
          if ( 32 * (unsigned __int64)(unsigned int)v5 > 0xFFFFFFFF )
          {
            v4 = -1073741675;
            break;
          }
          v13 = v12 + 32 * v5;
          if ( v13 >= v12 )
            v11 = v13;
          v4 = v13 < v12 ? 0xC0000095 : 0;
          if ( v13 < v12 )
            break;
          PoolWithTag = (struct in_addr *)ExAllocatePoolWithTag((POOL_TYPE)512, v11, 0x66695049u);
          v15 = PoolWithTag;
          if ( !PoolWithTag )
          {
            v3 = a2;
            v4 = -1073741670;
            break;
          }
          v16 = PoolWithTag + 8;
          memset(&PoolWithTag[8], 0, 48 * v5);
          v18 = &v16[(unsigned __int64)v10 / 4];
          LOBYTE(v17) = -1;
          memset(&v16[(unsigned __int64)v10 / 4], v17, 32LL * (unsigned int)v5);
          v19 = v16 + 10;
          do
          {
            v20 = RtlIpv4StringToAddressW(v7, 1u, &Terminator, v19);
            v19 += 12;
            v7 = Terminator + 1;
            v4 = v20;
            --v9;
          }
          while ( v9 );
          v15[2].S_un.S_addr = 48;
          *(_QWORD *)&v15->S_un.S_un_b.s_b1 = v16;
          v15[6].S_un.S_addr = 32;
          *(_QWORD *)&v15[4].S_un.S_un_b.s_b1 = v18;
          v15[7].S_un.S_addr = v5;
          *a2 = v15;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_41bc265a194d3b1eeafc59f6a6b76b19_Traceguids, v20);
          }
          return v4;
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_41bc265a194d3b1eeafc59f6a6b76b19_Traceguids, v4);
  }
  *v3 = 0LL;
  return v4;
}
