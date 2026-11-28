/*
 * XREFs of IppNotifyLinkLocalAddressChange @ 0x1C00927AC
 * Callers:
 *     IppStopLinkLocalAddressConfiguration @ 0x1C0092540 (IppStopLinkLocalAddressConfiguration.c)
 *     IppLinkLocalAddressConfigurationTimeout @ 0x1C00925EC (IppLinkLocalAddressConfigurationTimeout.c)
 *     IppDadFailed @ 0x1C01693D8 (IppDadFailed.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

_DWORD *__fastcall IppNotifyLinkLocalAddressChange(__int64 a1)
{
  _DWORD *result; // rax
  _DWORD *v3; // rbx

  result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
  v3 = result;
  if ( result )
  {
    memset(result, 0, 0x38uLL);
    v3[7] = 0;
    v3[6] = 0;
    *((_QWORD *)v3 + 1) = IppHandleLinkLocalAddressChangeAtPassiveLevel;
    *((_QWORD *)v3 + 2) = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
    return (_DWORD *)NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, v3);
  }
  return result;
}
