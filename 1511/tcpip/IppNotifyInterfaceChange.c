/*
 * XREFs of IppNotifyInterfaceChange @ 0x1C0089EE4
 * Callers:
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0026E78 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppDisconnectInterface @ 0x1C0084224 (IppDisconnectInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008618C (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateNetworkCategoryState @ 0x1C00865A4 (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C008676C (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C0086814 (IppUpdateInterface.c)
 *     IppRecomputeMetric @ 0x1C0089DE4 (IppRecomputeMetric.c)
 *     IppCreateSubInterface @ 0x1C008A058 (IppCreateSubInterface.c)
 *     IpFlcAddInterface @ 0x1C008A4C0 (IpFlcAddInterface.c)
 *     IppUpdateOffloadCapabilities @ 0x1C008B290 (IppUpdateOffloadCapabilities.c)
 *     IppReconnectSubInterface @ 0x1C008BCEC (IppReconnectSubInterface.c)
 *     IpFlcDeleteInterface @ 0x1C00A1180 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C00A1554 (IppDeleteSubInterface.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C00A6D84 (IppLocalityUpdateInterfaceAddressConfig.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 */

_QWORD *__fastcall IppNotifyInterfaceChange(volatile signed __int32 *a1, int a2, int a3, __int64 a4)
{
  _QWORD *result; // rax
  _QWORD *v9; // rbx

  result = *(_QWORD **)a1;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 40LL) & 0x40) != 0 )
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
      return (_QWORD *)NetioInsertWorkQueue(*(_QWORD *)a1 + 48LL, v9);
    }
  }
  return result;
}
