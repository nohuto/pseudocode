/*
 * XREFs of FlIfCreateIsolationInterface @ 0x1C017914C
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C00B8A98 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C0179B9C (FlIfpAllocateIsolationInterface.c)
 *     FlIfpFindIsolationInterfaceUnderLock @ 0x1C0179CC4 (FlIfpFindIsolationInterfaceUnderLock.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C0179CF0 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlIfpRegisterNdisInterface @ 0x1C0179E14 (FlIfpRegisterNdisInterface.c)
 */

__int64 __fastcall FlIfCreateIsolationInterface(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int16 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int16 a9,
        _QWORD *a10,
        _DWORD *a11)
{
  NDIS_STATUS IsolationInterfaceAlias; // esi
  char v16; // r14
  __int64 IsolationInterfaceUnderLock; // rdi
  NET_IFINDEX v18; // ecx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  unsigned int pNetLuidIndex; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD *v23; // [rsp+48h] [rbp-B8h]
  _QWORD *v24; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h]
  __int64 v26; // [rsp+60h] [rbp-A0h]
  _OWORD v27[17]; // [rsp+68h] [rbp-98h] BYREF

  v24 = a10;
  IsolationInterfaceAlias = 0;
  v23 = a11;
  pNetLuidIndex = 0;
  v16 = 0;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(a1, a3);
  if ( IsolationInterfaceUnderLock )
    goto LABEL_6;
  IsolationInterfaceAlias = NdisIfAllocateNetLuidIndex(6u, &pNetLuidIndex);
  if ( IsolationInterfaceAlias >= 0 )
  {
    IsolationInterfaceUnderLock = FlIfpAllocateIsolationInterface(
                                    a1,
                                    a2,
                                    a3,
                                    (pNetLuidIndex & 0xFFFFFF | 0x6000000LL) << 24);
    if ( IsolationInterfaceUnderLock )
    {
      v16 = 1;
LABEL_6:
      if ( a9 == 2 )
        *(_QWORD *)(IsolationInterfaceUnderLock + 576) = a8;
      else
        *(_QWORD *)(IsolationInterfaceUnderLock + 584) = a8;
      if ( *(_DWORD *)(IsolationInterfaceUnderLock + 56)
        || (IsolationInterfaceAlias = FlIfpGenerateIsolationInterfaceAlias(IsolationInterfaceUnderLock, a4, a5),
            IsolationInterfaceAlias >= 0)
        && (*(_DWORD *)(IsolationInterfaceUnderLock + 44) = a6,
            IsolationInterfaceAlias = FlIfpRegisterNdisInterface((NDIS_HANDLE)IsolationInterfaceUnderLock),
            IsolationInterfaceAlias >= 0) )
      {
        if ( v16 )
        {
          v25 = 0LL;
          v26 = 0LL;
          v25 = *(_QWORD *)(IsolationInterfaceUnderLock + 16);
          LODWORD(v26) = *(_DWORD *)(IsolationInterfaceUnderLock + 40);
          memset(v27, 0, 0x20uLL);
          LODWORD(v27[0]) = 2097536;
          *((_QWORD *)&v27[0] + 1) = *(_QWORD *)(IsolationInterfaceUnderLock + 48);
          v27[1] = *(_OWORD *)(IsolationInterfaceUnderLock + 24);
          IsolationInterfaceAlias = NsiSetAllParameters(0LL, 1LL, &NPI_MS_NDIS_MODULEID);
          if ( IsolationInterfaceAlias < 0 )
            goto LABEL_14;
          memset((char *)&v27[2] + 8, 255, 0xE8uLL);
          LODWORD(v27[5]) = 0;
          LODWORD(v27[10]) = 0;
          LODWORD(v27[16]) = 0;
          *((_QWORD *)&v27[4] + 1) = 0LL;
          NsiSetAllParameters(0LL, 1LL, &NPI_MS_IPV4_MODULEID);
          NsiSetAllParameters(0LL, 1LL, &NPI_MS_IPV6_MODULEID);
        }
        *v24 = *(_QWORD *)(IsolationInterfaceUnderLock + 48);
        *v23 = *(_DWORD *)(IsolationInterfaceUnderLock + 56);
        goto LABEL_28;
      }
LABEL_14:
      if ( v16 )
      {
        v18 = *(_DWORD *)(IsolationInterfaceUnderLock + 56);
        if ( v18 )
        {
          NdisIfDeregisterInterface(v18);
          *(_DWORD *)(IsolationInterfaceUnderLock + 56) = 0;
          *(_DWORD *)(IsolationInterfaceUnderLock + 44) = 0;
        }
        v19 = *(_QWORD *)IsolationInterfaceUnderLock;
        v20 = *(_QWORD **)(IsolationInterfaceUnderLock + 8);
        if ( *(_QWORD *)(*(_QWORD *)IsolationInterfaceUnderLock + 8LL) != IsolationInterfaceUnderLock
          || *v20 != IsolationInterfaceUnderLock )
        {
          __fastfail(3u);
        }
        *v20 = v19;
        *(_QWORD *)(v19 + 8) = v20;
        ExFreePoolWithTag((PVOID)IsolationInterfaceUnderLock, 0);
      }
      else if ( a9 == 2 )
      {
        *(_QWORD *)(IsolationInterfaceUnderLock + 576) = 0LL;
      }
      else
      {
        *(_QWORD *)(IsolationInterfaceUnderLock + 584) = 0LL;
      }
      goto LABEL_24;
    }
  }
  IsolationInterfaceAlias = -1073741670;
LABEL_24:
  if ( pNetLuidIndex )
    NdisIfFreeNetLuidIndex(6u, pNetLuidIndex);
LABEL_28:
  ExReleaseResourceLite(&Resource);
  return (unsigned int)IsolationInterfaceAlias;
}
