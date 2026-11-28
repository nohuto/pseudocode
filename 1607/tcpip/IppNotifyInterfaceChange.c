/*
 * XREFs of IppNotifyInterfaceChange @ 0x1C00A9428
 * Callers:
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0023298 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppDisconnectInterface @ 0x1C007B5F0 (IppDisconnectInterface.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C009B0EC (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IppUpdateOffloadCapabilities @ 0x1C009BCD4 (IppUpdateOffloadCapabilities.c)
 *     IppCreateSubInterface @ 0x1C009F5DC (IppCreateSubInterface.c)
 *     IpFlcAddInterface @ 0x1C00A02F0 (IpFlcAddInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A6DBC (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateNetworkCategoryState @ 0x1C00A71CC (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C00A7364 (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C00A7410 (IppUpdateInterface.c)
 *     IppRecomputeMetric @ 0x1C00AA074 (IppRecomputeMetric.c)
 *     IpFlcUpdateSubInterface @ 0x1C00AC190 (IpFlcUpdateSubInterface.c)
 *     IppReconnectSubInterface @ 0x1C00AEE5C (IppReconnectSubInterface.c)
 *     IpFlcDeleteInterface @ 0x1C00B2240 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C00B256C (IppDeleteSubInterface.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 */

_QWORD *__fastcall IppNotifyInterfaceChange(volatile signed __int32 *a1, int a2, int a3, __int64 a4)
{
  _QWORD *result; // rax
  _QWORD *v9; // rbx

  result = *(_QWORD **)a1;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 64LL) & 0x40) != 0 )
  {
    result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
    v9 = result;
    if ( result )
    {
      memset(result, 0, 0x38uLL);
      v9[2] = a1;
      v9[1] = IppNotifyInterfaceChangeAtPassive;
      *((_DWORD *)v9 + 7) = a2;
      *((_DWORD *)v9 + 6) = a3;
      if ( a4 )
      {
        *((_OWORD *)v9 + 2) = *(_OWORD *)a4;
        v9[6] = *(_QWORD *)(a4 + 16);
      }
      _InterlockedIncrement(a1 + 36);
      return (_QWORD *)NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, v9);
    }
  }
  return result;
}
