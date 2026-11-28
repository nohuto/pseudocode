/*
 * XREFs of IppUpdateInterfaceConfigurationFlags @ 0x1C0023298
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0026950 (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateInterface @ 0x1C00A7410 (IppUpdateInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0022F5C (IppTimerUpdateNextExpirationTick.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0097CD4 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppNotifyInterfaceChange @ 0x1C00A9428 (IppNotifyInterfaceChange.c)
 *     Template_qsqq @ 0x1C015A244 (Template_qsqq.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C0169B7C (IppLocalitySetManagedAddressConfig.c)
 */

void __fastcall IppUpdateInterfaceConfigurationFlags(__int64 a1, char a2, char a3, char a4, char a5)
{
  char v5; // r14
  char v6; // r13
  char v7; // r12
  __int64 v11; // rbx
  __int64 v12; // r8
  char v13; // dl
  char v14; // dl
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned int v17; // ecx
  unsigned int v18; // edx
  __int128 v19; // [rsp+40h] [rbp-48h] BYREF
  __int128 v20; // [rsp+50h] [rbp-38h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = 0;
  v11 = a1;
  v12 = 1LL;
  if ( a2 != -1 )
  {
    v13 = *(_BYTE *)(a1 + 401);
    if ( a2 != (v13 & 1) )
    {
      if ( a2 || !a4 )
      {
        v6 = 1;
        v5 = 1;
        LOBYTE(a1) = v13 ^ (a2 ^ v13) & 1;
        *(_BYTE *)(v11 + 401) = a1;
        if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 4) != 0 )
        {
          Template_qsqq(a1, v13, 1, *(_DWORD *)(v11 + 8), (__int64)"ManagedAddressConfiguration", a1 & 1, a5);
          v12 = 1LL;
        }
      }
      *(_DWORD *)(*(_QWORD *)v11 + 140LL) = 1;
    }
  }
  if ( a3 != -1 )
  {
    v14 = *(_BYTE *)(v11 + 401);
    if ( a3 != ((v14 & 2) != 0) )
    {
      if ( a3 || !a4 )
      {
        v7 = 1;
        v5 = 1;
        LOBYTE(a1) = v14 ^ (v14 ^ (2 * a3)) & 2;
        *(_BYTE *)(v11 + 401) = a1;
        if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 4) != 0 )
        {
          Template_qsqq(a1, v14, 1, *(_DWORD *)(v11 + 8), (__int64)"OtherStatefulConfiguration", (a1 & 2) != 0, a5);
          v12 = 1LL;
        }
      }
      *(_DWORD *)(*(_QWORD *)v11 + 140LL) = 1;
    }
  }
  if ( a4 )
  {
    v15 = *(_QWORD *)(v11 + 896);
    if ( !v15 )
      v15 = *(_QWORD *)(v11 + 904);
    if ( v15 )
    {
      if ( a3 && v7 )
      {
        v19 = *(_OWORD *)(v11 + 896);
        IppLocalitySetOtherStatefulAddressConfig(&v19, 0LL, 1LL);
      }
      if ( a2 && v6 )
      {
        v20 = *(_OWORD *)(v11 + 896);
        IppLocalitySetManagedAddressConfig(&v20, 0LL, v12);
      }
    }
  }
  if ( v5 )
  {
    v16 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v17 = (v16 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v16) >> 1)) >> 8;
    v18 = v17 + 1;
    if ( v17 == -1 )
      v18 = 1;
    IppTimerUpdateNextExpirationTick(v17, v18);
    IppNotifyInterfaceChange(v11, 0LL, 0LL, 0LL);
  }
}
