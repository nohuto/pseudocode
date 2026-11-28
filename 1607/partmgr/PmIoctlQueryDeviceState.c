/*
 * XREFs of PmIoctlQueryDeviceState @ 0x1C001C000
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002100 (PmFilterDeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlQueryDeviceState(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // esi
  __int64 v3; // rbp
  __int64 v5; // rdi

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(a2[23] + 8LL) >= 0x18u )
  {
    v5 = a2[3];
    *(_QWORD *)v5 = 0LL;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    KeWaitForSingleObject((PVOID)(v3 + 48), Executive, 0, 0, 0LL);
    *(_DWORD *)v5 = 24;
    *(_DWORD *)(v5 + 4) = *(_DWORD *)(v3 + 244);
    *(_DWORD *)(v5 + 8) = *(_DWORD *)(v3 + 328);
    *(_DWORD *)(v5 + 12) = *(_DWORD *)(v3 + 332);
    *(_DWORD *)(v5 + 16) = *(_DWORD *)(v3 + 336);
    *(_BYTE *)(v5 + 20) = *(_BYTE *)(v3 + 340);
    KeReleaseMutex((PRKMUTEX)(v3 + 48), 0);
    a2[7] = 24LL;
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v2;
}
