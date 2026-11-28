/*
 * XREFs of IppLoadOrCreateLocationTableForNetwork @ 0x1C00A6C5C
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C00A6B90 (IppUpdateNetworkStateWorker.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C015D1E0 (IpSetAllLocalityPrivateParameters.c)
 * Callees:
 *     IppGetNetworkTableEntry @ 0x1C00A6D48 (IppGetNetworkTableEntry.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C00A6D84 (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IppAddNetworkTableEntry @ 0x1C00A6E14 (IppAddNetworkTableEntry.c)
 */

void __fastcall IppLoadOrCreateLocationTableForNetwork(__int128 *a1, unsigned int a2, __int64 a3)
{
  KIRQL v6; // bp
  __int64 NetworkTableEntry; // rax
  __int64 v8; // rcx
  bool v9; // zf
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF

  v6 = KeAcquireSpinLockRaiseToDpc(&qword_1C01BAE18);
  v10 = *a1;
  NetworkTableEntry = IppGetNetworkTableEntry(&v10);
  v8 = NetworkTableEntry;
  if ( !NetworkTableEntry )
  {
    v11 = *a1;
    v8 = IppAddNetworkTableEntry(&v11, a2);
    if ( !v8 )
      goto LABEL_8;
    *(_QWORD *)(v8 + 48) = MEMORY[0xFFFFF78000000014];
    if ( !a3 )
      goto LABEL_8;
    v9 = *(_QWORD *)(*(_QWORD *)a3 + 120LL) == (_QWORD)&Ipv6Global;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(NetworkTableEntry + 40) != a2 )
    *(_DWORD *)(NetworkTableEntry + 40) = a2;
  *(_QWORD *)(NetworkTableEntry + 48) = MEMORY[0xFFFFF78000000014];
  *(_BYTE *)(NetworkTableEntry + 44) = 1;
  if ( a3 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)a3 + 120LL) == (_QWORD)&Ipv6Global;
LABEL_6:
    if ( v9 )
      IppLocalityUpdateInterfaceAddressConfig(v8, a3);
  }
LABEL_8:
  KeReleaseSpinLock(&qword_1C01BAE18, v6);
}
