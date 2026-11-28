/*
 * XREFs of IppNotifyInterfaceChange @ 0x1C0009E0C
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0001680 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C0001A30 (IppDeleteSubInterface.c)
 *     IppReconnectSubInterface @ 0x1C0006F20 (IppReconnectSubInterface.c)
 *     IppCreateSubInterface @ 0x1C00085FC (IppCreateSubInterface.c)
 *     IpFlcUpdateInterface @ 0x1C0008E00 (IpFlcUpdateInterface.c)
 *     IppUpdateOffloadCapabilities @ 0x1C0009040 (IppUpdateOffloadCapabilities.c)
 *     IpFlcUpdateSubInterface @ 0x1C00099C0 (IpFlcUpdateSubInterface.c)
 *     IppRecomputeMetric @ 0x1C0009B2C (IppRecomputeMetric.c)
 *     IpFlcAddInterface @ 0x1C0009FD0 (IpFlcAddInterface.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C000FE8C (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C001B978 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateNetworkCategoryState @ 0x1C001BE2C (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C001C000 (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C001C0AC (IppUpdateInterface.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C006BE68 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppDisconnectInterface @ 0x1C00A5148 (IppDisconnectInterface.c)
 *     IppIpsNotifyNlClients @ 0x1C017CF44 (IppIpsNotifyNlClients.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0qqqq @ 0x1C0139584 (McTemplateK0qqqq.c)
 */

_DWORD *__fastcall IppNotifyInterfaceChange(__int64 a1, int a2, int a3, __int64 a4, char a5)
{
  _DWORD *result; // rax
  _DWORD *v10; // rbx

  result = *(_DWORD **)a1;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 64LL) & 0x40) != 0 )
  {
    result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
    v10 = result;
    if ( result )
    {
      memset(result, 0, 0x38uLL);
      *((_QWORD *)v10 + 2) = a1;
      *((_QWORD *)v10 + 1) = IppNotifyInterfaceChangeAtPassive;
      v10[7] = a2;
      v10[6] = a3;
      if ( a4 )
      {
        *((_OWORD *)v10 + 2) = *(_OWORD *)a4;
        *((_QWORD *)v10 + 6) = *(_QWORD *)(a4 + 16);
      }
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
      result = (_DWORD *)NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, v10);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x200000) != 0 )
        return (_DWORD *)McTemplateK0qqqq(
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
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
