/*
 * XREFs of IppAllocateAndInitializeRouteLookupContext @ 0x1C0051918
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C0051FD4 (IppEvaluateSortInformationEx.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C01722C8 (IppIpsProviderFindNextHopWithRestrictions.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

_DWORD *IppAllocateAndInitializeRouteLookupContext()
{
  _DWORD *result; // rax
  _DWORD *v1; // rbx

  result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x528uLL, 0x676E7049u);
  v1 = result;
  if ( result )
  {
    memset(result, 0, 0x528uLL);
    v1[4] = -1;
    *((_BYTE *)v1 + 20) |= 4u;
    *(_WORD *)v1 = -1;
    *((_QWORD *)v1 + 4) = v1 + 6;
    *((_QWORD *)v1 + 3) = v1 + 6;
    return v1;
  }
  return result;
}
