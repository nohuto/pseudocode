/*
 * XREFs of Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler @ 0x1C00A1B70
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler(__int64 a1, struct in_addr **a2, __int64 a3)
{
  struct in_addr **v3; // rdi
  unsigned int v4; // ebx
  __int64 v5; // rsi
  const WCHAR *v7; // r13
  const WCHAR *v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // r15
  int v11; // eax
  unsigned __int64 v12; // r14
  unsigned int v13; // eax
  unsigned int v14; // edx
  int v15; // r8d
  unsigned __int64 v16; // rax
  unsigned int v17; // eax
  struct in_addr *PoolWithTag; // rax
  struct in_addr *v19; // rdi
  struct in_addr *v20; // rbp
  int v21; // edx
  struct in_addr *v22; // r12
  struct in_addr *v23; // r14
  unsigned int v24; // eax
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
          v9 = -1;
          v10 = (unsigned int)v5;
          v11 = -1;
          v12 = 48 * v5;
          if ( (unsigned __int64)(48 * v5) <= 0xFFFFFFFF )
            v11 = 48 * v5;
          v4 = v12 > 0xFFFFFFFF ? 0xC0000095 : 0;
          if ( v12 > 0xFFFFFFFF )
            break;
          v13 = v11 + 32;
          v14 = -1;
          if ( v13 >= 0x20 )
            v14 = v13;
          v4 = v13 < 0x20 ? 0xC0000095 : 0;
          if ( v13 < 0x20 )
            break;
          v15 = -1;
          v16 = 32LL * (unsigned int)v5;
          if ( v16 <= 0xFFFFFFFF )
            v15 = 32 * v5;
          v4 = v16 > 0xFFFFFFFF ? 0xC0000095 : 0;
          if ( v16 > 0xFFFFFFFF )
            break;
          v17 = v15 + v14;
          if ( v15 + v14 >= v14 )
            v9 = v15 + v14;
          v4 = v17 < v14 ? 0xC0000095 : 0;
          if ( v17 < v14 )
            break;
          PoolWithTag = (struct in_addr *)ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x66695049u);
          v19 = PoolWithTag;
          if ( !PoolWithTag )
          {
            v3 = a2;
            v4 = -1073741670;
            break;
          }
          v20 = PoolWithTag + 8;
          memset(&PoolWithTag[8], 0, 48 * v5);
          v22 = &v20[v12 / 4];
          LOBYTE(v21) = -1;
          memset(&v20[v12 / 4], v21, 32LL * (unsigned int)v5);
          v23 = v20 + 10;
          do
          {
            v24 = RtlIpv4StringToAddressW(v7, 1u, &Terminator, v23);
            v23 += 12;
            v7 = Terminator + 1;
            v4 = v24;
            --v10;
          }
          while ( v10 );
          v19[2].S_un.S_addr = 48;
          *(_QWORD *)&v19->S_un.S_un_b.s_b1 = v20;
          v19[6].S_un.S_addr = 32;
          *(_QWORD *)&v19[4].S_un.S_un_b.s_b1 = v22;
          v19[7].S_un.S_addr = v5;
          *a2 = v19;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_41bc265a194d3b1eeafc59f6a6b76b19_Traceguids, v24);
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
