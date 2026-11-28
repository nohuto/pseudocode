/*
 * XREFs of IppRemoveSitePrefixEntry @ 0x1C0002E6C
 * Callers:
 *     IppDeleteSitePrefixes @ 0x1C0001D74 (IppDeleteSitePrefixes.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C00A1040 (IppRefreshSitePrefixLifetimeHelper.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppNotifySitePrefixChange @ 0x1C00A1100 (IppNotifySitePrefixChange.c)
 */

void __fastcall IppRemoveSitePrefixEntry(_QWORD *P)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // rdx
  PVOID *v4; // rax
  int v5; // eax

  v2 = (_DWORD *)P[2];
  v3 = (_QWORD *)*P;
  if ( *(_QWORD **)(*P + 8LL) != P || (v4 = (PVOID *)P[1], *v4 != P) )
    __fastfail(3u);
  *v4 = v3;
  v3[1] = v4;
  v5 = *((_DWORD *)P + 14);
  if ( v5 )
  {
    if ( v5 == 1 )
      --v2[131];
  }
  else
  {
    --v2[130];
  }
  IppDereferenceInterface(v2);
  IppNotifySitePrefixChange(P, 2LL);
  ExFreePoolWithTag(P, 0);
}
