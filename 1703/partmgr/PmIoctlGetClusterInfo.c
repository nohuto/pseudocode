/*
 * XREFs of PmIoctlGetClusterInfo @ 0x1C0019670
 * Callers:
 *     PmFilterDeviceControl @ 0x1C00023A0 (PmFilterDeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlGetClusterInfo(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // esi
  __int64 v3; // r14
  _OWORD *v5; // rbx

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(a2[23] + 8LL) < 0x20u )
  {
    return (unsigned int)-1073741789;
  }
  else
  {
    v5 = (_OWORD *)a2[3];
    KeWaitForSingleObject((PVOID)(v3 + 48), Executive, 0, 0, 0LL);
    *v5 = *(_OWORD *)(v3 + 536);
    v5[1] = *(_OWORD *)(v3 + 552);
    KeReleaseMutex((PRKMUTEX)(v3 + 48), 0);
    a2[7] = 32LL;
  }
  return v2;
}
