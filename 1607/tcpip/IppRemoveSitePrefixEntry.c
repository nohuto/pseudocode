/*
 * XREFs of IppRemoveSitePrefixEntry @ 0x1C0160E18
 * Callers:
 *     Ipv6pUpdateSitePrefix @ 0x1C0023430 (Ipv6pUpdateSitePrefix.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C00AED38 (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppDeleteSitePrefixes @ 0x1C00B26EC (IppDeleteSitePrefixes.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppNotifySitePrefixChange @ 0x1C0022F10 (IppNotifySitePrefixChange.c)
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
      --v2[131];
  }
  else
  {
    --v2[130];
  }
  IppDereferenceInterface(v2);
  IppNotifySitePrefixChange((__int64)a1, 2);
  ExFreePoolWithTag(a1, 0);
}
