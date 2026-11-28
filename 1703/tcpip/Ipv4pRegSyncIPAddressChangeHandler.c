/*
 * XREFs of Ipv4pRegSyncIPAddressChangeHandler @ 0x1C00AD650
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 */

__int64 __fastcall Ipv4pRegSyncIPAddressChangeHandler(__int64 a1, struct in_addr **a2, __int64 a3)
{
  struct in_addr **v3; // rdi
  unsigned int v4; // ebx
  unsigned int v5; // esi
  const WCHAR *v7; // r12
  const WCHAR *v8; // rax
  unsigned int v9; // r8d
  unsigned __int64 v10; // r14
  __int64 v11; // rbp
  unsigned int v12; // edx
  unsigned int v13; // eax
  struct in_addr *PoolWithTag; // rax
  struct in_addr *v15; // rdi
  struct in_addr *v16; // r15
  struct in_addr *v17; // r13
  __int64 v18; // rax
  __int64 v19; // rcx
  struct in_addr *v20; // r14
  unsigned int v21; // eax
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
          v9 = -1;
          v10 = 16LL * v5;
          v11 = v5;
          if ( v10 > 0xFFFFFFFF )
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
          if ( 28 * (unsigned __int64)v5 > 0xFFFFFFFF )
          {
            v4 = -1073741675;
            break;
          }
          v13 = v12 + 28 * v5;
          if ( v13 >= v12 )
            v9 = v12 + 28 * v5;
          v4 = v13 < v12 ? 0xC0000095 : 0;
          if ( v13 < v12 )
            break;
          PoolWithTag = (struct in_addr *)ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x66695049u);
          v15 = PoolWithTag;
          if ( !PoolWithTag )
          {
            v3 = a2;
            v4 = -1073741670;
            break;
          }
          v16 = PoolWithTag + 8;
          memset(&PoolWithTag[8], 0, 16LL * v5);
          v17 = &v16[v10 / 4];
          v18 = (__int64)&v16[v10 / 4 + 2];
          v19 = v5;
          do
          {
            *(_QWORD *)(v18 - 8) = -1LL;
            *(_WORD *)(v18 + 8) = -1;
            *(_WORD *)(v18 + 16) = -1;
            *(_DWORD *)v18 = 16;
            *(_DWORD *)(v18 + 4) = 16;
            *(_DWORD *)(v18 + 12) = -1;
            v18 += 28LL;
            --v19;
          }
          while ( v19 );
          v20 = v16 + 2;
          do
          {
            v21 = RtlIpv4StringToAddressW(v7, 1u, &Terminator, v20);
            v20 += 4;
            v7 = Terminator + 1;
            v4 = v21;
            --v11;
          }
          while ( v11 );
          v15[2].S_un.S_addr = 16;
          *(_QWORD *)&v15->S_un.S_un_b.s_b1 = v16;
          v15[6].S_un.S_addr = 28;
          *(_QWORD *)&v15[4].S_un.S_un_b.s_b1 = v17;
          v15[7].S_un.S_addr = v5;
          *a2 = v15;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_41bc265a194d3b1eeafc59f6a6b76b19_Traceguids, v21);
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
