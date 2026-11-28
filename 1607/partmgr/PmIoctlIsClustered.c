/*
 * XREFs of PmIoctlIsClustered @ 0x1C0003670
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002100 (PmFilterDeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlIsClustered(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v3; // r14
  _BYTE *v4; // rbx
  unsigned int v5; // r15d
  unsigned int v6; // edi
  __int64 v9; // rax
  KIRQL v11; // al

  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0LL;
  v5 = 0;
  v6 = 0;
  if ( !a3 )
  {
    v5 = 1;
    if ( !*(_DWORD *)(a2[23] + 8LL) )
      return (unsigned int)-1073741789;
    v4 = (_BYTE *)a2[3];
  }
  KeWaitForSingleObject((PVOID)(v3 + 48), Executive, 0, 0, 0LL);
  v9 = *(_QWORD *)(v3 + 280) - CLUSDISK_OWNER_GUID;
  if ( !v9 )
    v9 = *(_QWORD *)(v3 + 288) + 0x502D88342DE82841LL;
  if ( v9 )
  {
    if ( a3 )
      v6 = -1073741823;
    else
      *v4 = 0;
  }
  else if ( a3 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 104));
    v6 = (*(_BYTE *)(v3 + 240) & 8) != 0 ? 0xC0000001 : 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 104), v11);
  }
  else
  {
    *v4 = 1;
  }
  KeReleaseMutex((PRKMUTEX)(v3 + 48), 0);
  if ( !a3 )
    a2[7] = v5;
  return v6;
}
