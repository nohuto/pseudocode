/*
 * XREFs of PmIoctlGetReliabilityInfo @ 0x1C001B554
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002100 (PmFilterDeviceControl.c)
 * Callees:
 *     memset @ 0x1C0006100 (memset.c)
 */

__int64 __fastcall PmIoctlGetReliabilityInfo(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // esi
  __int64 v3; // r14
  _QWORD *v5; // rdi

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(a2[23] + 8LL) >= 0x20u )
  {
    v5 = (_QWORD *)a2[3];
    memset(v5, 0, 0x20uLL);
    KeWaitForSingleObject((PVOID)(v3 + 48), Executive, 0, 0, 0LL);
    *(_DWORD *)v5 = 32;
    v5[1] = *(_QWORD *)(v3 + 528);
    v5[2] = *(_QWORD *)(v3 + 536);
    v5[3] = *(_QWORD *)(v3 + 544);
    KeReleaseMutex((PRKMUTEX)(v3 + 48), 0);
    a2[7] = 32LL;
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v2;
}
