/*
 * XREFs of FlIfpRegisterNdisInterface @ 0x1C0187DA0
 * Callers:
 *     FlIfCreateIsolationInterface @ 0x1C0186F8C (FlIfCreateIsolationInterface.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall FlIfpRegisterNdisInterface(char *ProviderIfContext, _OWORD *a2)
{
  char *PoolWithTagPriority; // rax
  char *v5; // rbx
  unsigned int v6; // edi
  int v8; // [rsp+A0h] [rbp+18h] BYREF
  _BYTE v9[6]; // [rsp+A0h] [rbp+18h]

  memset(&v8, 0, 6);
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xAAuLL, 0x676E6C46u, LowPoolPriority);
  v5 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    memset(PoolWithTagPriority, 0, 0x60uLL);
    *((_DWORD *)v5 + 8) = 0;
    *(_DWORD *)v5 = 6291840;
    *((_DWORD *)v5 + 7) = 2;
    *((_DWORD *)v5 + 9) = 1;
    v5[40] = 0;
    *(_DWORD *)(v5 + 42) = 10747910;
    *(_DWORD *)(v5 + 46) = 4456612;
    *((_DWORD *)v5 + 41) = *(_DWORD *)v9;
    *((_WORD *)v5 + 84) = *(_WORD *)&v9[4];
    *((_WORD *)v5 + 25) = 96;
    *((_OWORD *)v5 + 6) = *(_OWORD *)L"Microsoft Hyper-V Network Adapter";
    *((_OWORD *)v5 + 7) = *(_OWORD *)L"t Hyper-V Network Adapter";
    *((_OWORD *)v5 + 8) = *(_OWORD *)L"V Network Adapter";
    *((_OWORD *)v5 + 9) = *(_OWORD *)L"k Adapter";
    *((_DWORD *)v5 + 40) = *(_DWORD *)L"r";
    ExUuidCreate((UUID *)(v5 + 52));
    if ( a2 )
      *(_OWORD *)(v5 + 68) = *a2;
    *((_DWORD *)v5 + 22) = 0;
    *((_DWORD *)v5 + 23) = 14;
    v6 = NdisIfRegisterInterface(
           FlIsolationState,
           *(NET_LUID *)(ProviderIfContext + 48),
           ProviderIfContext,
           (PNET_IF_INFORMATION)v5,
           (PNET_IFINDEX)ProviderIfContext + 14);
    ExFreePoolWithTag(v5, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}
