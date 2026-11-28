/*
 * XREFs of Ipv4pRegSyncIPAddressChangeHandler @ 0x1C00A1BE0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 */

__int64 __fastcall Ipv4pRegSyncIPAddressChangeHandler(__int64 a1, struct in_addr **a2, __int64 a3)
{
  struct in_addr **v3; // rdi
  unsigned int v4; // ebx
  unsigned int v5; // esi
  const WCHAR *v7; // r12
  const WCHAR *v8; // rax
  unsigned __int64 v9; // r14
  int v10; // eax
  __int64 v11; // r15
  unsigned int v12; // eax
  unsigned int v13; // ecx
  unsigned __int64 v14; // rax
  int v15; // edx
  unsigned int v16; // eax
  SIZE_T v17; // rdx
  struct in_addr *PoolWithTag; // rax
  struct in_addr *v19; // rdi
  struct in_addr *v20; // rbp
  struct in_addr *v21; // r13
  __int64 v22; // rax
  __int64 v23; // rcx
  struct in_addr *v24; // r14
  unsigned int v25; // eax
  struct in_addr Addr; // [rsp+70h] [rbp+18h] BYREF
  LPCWSTR Terminator; // [rsp+78h] [rbp+20h] BYREF

  v3 = a2;
  v4 = 0;
  v5 = 0;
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
        ++v5;
        if ( !Terminator[1] )
        {
          if ( !v5 )
            break;
          v9 = 16LL * v5;
          v10 = -1;
          v11 = v5;
          if ( v9 <= 0xFFFFFFFF )
            v10 = 16 * v5;
          v4 = v9 > 0xFFFFFFFF ? 0xC0000095 : 0;
          if ( v9 > 0xFFFFFFFF )
            break;
          v12 = v10 + 32;
          v13 = -1;
          if ( v12 >= 0x20 )
            v13 = v12;
          v4 = v12 < 0x20 ? 0xC0000095 : 0;
          if ( v12 < 0x20 )
            break;
          v14 = 28LL * v5;
          v15 = -1;
          if ( v14 <= 0xFFFFFFFF )
            v15 = v14;
          v4 = v14 > 0xFFFFFFFF ? 0xC0000095 : 0;
          if ( v14 > 0xFFFFFFFF )
            break;
          v16 = v15 + v13;
          v17 = 0xFFFFFFFFLL;
          if ( v16 >= v13 )
            v17 = v16;
          v4 = v16 < v13 ? 0xC0000095 : 0;
          if ( v16 < v13 )
            break;
          PoolWithTag = (struct in_addr *)ExAllocatePoolWithTag((POOL_TYPE)512, v17, 0x66695049u);
          v19 = PoolWithTag;
          if ( !PoolWithTag )
          {
            v3 = a2;
            v4 = -1073741670;
            break;
          }
          v20 = PoolWithTag + 8;
          memset(&PoolWithTag[8], 0, 16LL * v5);
          v21 = &v20[v9 / 4];
          v22 = (__int64)&v20[v9 / 4 + 2];
          v23 = v5;
          do
          {
            *(_QWORD *)(v22 - 8) = -1LL;
            *(_WORD *)(v22 + 8) = -1;
            *(_WORD *)(v22 + 16) = -1;
            *(_DWORD *)v22 = 16;
            *(_DWORD *)(v22 + 4) = 16;
            *(_DWORD *)(v22 + 12) = -1;
            v22 += 28LL;
            --v23;
          }
          while ( v23 );
          v24 = v20 + 2;
          do
          {
            v25 = RtlIpv4StringToAddressW(v7, 1u, &Terminator, v24);
            v24 += 4;
            v7 = Terminator + 1;
            v4 = v25;
            --v11;
          }
          while ( v11 );
          v19[2].S_un.S_addr = 16;
          *(_QWORD *)&v19->S_un.S_un_b.s_b1 = v20;
          v19[6].S_un.S_addr = 28;
          *(_QWORD *)&v19[4].S_un.S_un_b.s_b1 = v21;
          v19[7].S_un.S_addr = v5;
          *a2 = v19;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_41bc265a194d3b1eeafc59f6a6b76b19_Traceguids, v25);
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
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_41bc265a194d3b1eeafc59f6a6b76b19_Traceguids, v4);
  }
  *v3 = 0LL;
  return v4;
}
