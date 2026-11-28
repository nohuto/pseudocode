/*
 * XREFs of IppRemoveSitePrefixEntry @ 0x1C01564C8
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     IppDeleteSitePrefixes @ 0x1C00A14D4 (IppDeleteSitePrefixes.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C00AAB78 (IppRefreshSitePrefixLifetimeHelper.c)
 * Callees:
 *     IppNotifySitePrefixChange @ 0x1C00281AC (IppNotifySitePrefixChange.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 */

void __fastcall IppRemoveSitePrefixEntry(_QWORD *a1)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // rdx
  void **v4; // rax
  int v5; // eax

  v2 = (_DWORD *)a1[2];
  v3 = (_QWORD *)*a1;
  v4 = (void **)a1[1];
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || *v4 != a1 )
    __fastfail(3u);
  *v4 = v3;
  v3[1] = v4;
  v5 = *((_DWORD *)a1 + 14);
  if ( v5 )
  {
    if ( v5 == 1 )
      --v2[129];
  }
  else
  {
    --v2[128];
  }
  IppDereferenceInterface(v2);
  IppNotifySitePrefixChange((__int64)a1, 2);
  ExFreePoolWithTag(a1, 0);
}
