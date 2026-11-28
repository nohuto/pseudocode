/*
 * XREFs of PmIoctlGetSanSettings @ 0x1C0020E80
 * Callers:
 *     PmControlDeviceControl @ 0x1C000A948 (PmControlDeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlGetSanSettings(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // esi
  __int64 v3; // r14
  __int64 v5; // rdi

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(a2[23] + 8LL) >= 8u )
  {
    v5 = a2[3];
    *(_QWORD *)v5 = 0LL;
    KeWaitForSingleObject((PVOID)(v3 + 24), Executive, 0, 0, 0LL);
    *(_DWORD *)v5 = 8;
    *(_DWORD *)(v5 + 4) = *(_DWORD *)(v3 + 168);
    KeReleaseMutex((PRKMUTEX)(v3 + 24), 0);
    a2[7] = 8LL;
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v2;
}
