/*
 * XREFs of IppGetFirstCompartmentSitePrefix @ 0x1C015FA58
 * Callers:
 *     IpGetAllSitePrefixParameters @ 0x1C015E8C0 (IpGetAllSitePrefixParameters.c)
 * Callees:
 *     IppFillSitePrefixRod @ 0x1C015F4A0 (IppFillSitePrefixRod.c)
 */

__int64 __fastcall IppGetFirstCompartmentSitePrefix(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rbp
  unsigned int v7; // edi
  KIRQL v8; // r9
  __int64 v9; // rcx

  v3 = (KSPIN_LOCK *)(a1 + 640);
  v7 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 640));
  v9 = *(_QWORD *)(a1 + 648);
  if ( a1 + 648 == v9 )
  {
    v7 = -2147483622;
  }
  else
  {
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(*(_QWORD *)(v9 + 16) + 16LL);
    *(_OWORD *)(a2 + 16) = *(_OWORD *)(v9 + 38);
    *(_DWORD *)(a2 + 32) = *(unsigned __int8 *)(v9 + 36);
    *(_DWORD *)a2 = *(_DWORD *)(v9 + 56);
    IppFillSitePrefixRod(v9, a3);
  }
  KeReleaseSpinLock(v3, v8);
  return v7;
}
