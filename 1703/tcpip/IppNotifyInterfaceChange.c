/*
 * XREFs of IppNotifyInterfaceChange @ 0x1C008C480
 * Callers:
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C004EC64 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppDisconnectInterface @ 0x1C007D254 (IppDisconnectInterface.c)
 *     IpFlcUpdateSubInterface @ 0x1C008C1E0 (IpFlcUpdateSubInterface.c)
 *     IppRecomputeMetric @ 0x1C008C34C (IppRecomputeMetric.c)
 *     IppUpdateOffloadCapabilities @ 0x1C008CA9C (IppUpdateOffloadCapabilities.c)
 *     IpFlcAddInterface @ 0x1C008CEC0 (IpFlcAddInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008E674 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateNetworkCategoryState @ 0x1C008EB04 (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C008ECD0 (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C008ED7C (IppUpdateInterface.c)
 *     IppCreateSubInterface @ 0x1C008F454 (IppCreateSubInterface.c)
 *     IppReconnectSubInterface @ 0x1C0093440 (IppReconnectSubInterface.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C00A94CC (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IpFlcDeleteInterface @ 0x1C00B6600 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C00B69A0 (IppDeleteSubInterface.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_qqqq @ 0x1C0132BCC (Template_qqqq.c)
 */

_QWORD *__fastcall IppNotifyInterfaceChange(__int64 a1, int a2, int a3, __int64 a4, char a5)
{
  _QWORD *result; // rax
  _QWORD *v10; // rbx

  result = *(_QWORD **)a1;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 64LL) & 0x40) != 0 )
  {
    result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
    v10 = result;
    if ( result )
    {
      memset(result, 0, 0x38uLL);
      v10[2] = a1;
      v10[1] = IppNotifyInterfaceChangeAtPassive;
      *((_DWORD *)v10 + 7) = a2;
      *((_DWORD *)v10 + 6) = a3;
      if ( a4 )
      {
        *((_OWORD *)v10 + 2) = *(_OWORD *)a4;
        v10[6] = *(_QWORD *)(a4 + 16);
      }
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
      result = (_QWORD *)NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, v10);
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x200000) != 0 )
        return (_QWORD *)Template_qqqq(
                           *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
                           (unsigned int)&IP_INTERFACE_CHANGE_NOTIFICATION,
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                           *(_DWORD *)(a1 + 8),
                           **(_DWORD **)a1,
                           *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
                           a5);
    }
  }
  return result;
}
