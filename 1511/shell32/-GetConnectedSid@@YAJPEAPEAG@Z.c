/*
 * XREFs of ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x180578DE4
 * Callers:
 *     sub_1800DF378 @ 0x1800DF378 (sub_1800DF378.c)
 *     ?GetCurrentUserDisplayName@@YAJPEAPEAG@Z @ 0x180389654 (-GetCurrentUserDisplayName@@YAJPEAPEAG@Z.c)
 *     ?Initialize@CWSDPublisher@@QEAAJXZ @ 0x18038B5B0 (-Initialize@CWSDPublisher@@QEAAJXZ.c)
 *     ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z @ 0x1803BAFAC (-_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180578F64 (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     LocalFree_0 @ 0x1801666D0 (LocalFree_0.c)
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x18057945C (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 */

__int64 __fastcall GetConnectedSid(unsigned __int16 **a1)
{
  unsigned int ConnectedSids; // ebx
  HLOCAL *v3; // rdi
  HLOCAL *v4; // rsi
  __int64 v5; // rbp
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  ConnectedSids = _GetConnectedSids(IDENTITIES_ME_ONLY, (unsigned __int16 ***)&pv, &v7);
  if ( ConnectedSids )
  {
    if ( ConnectedSids == 1 )
      return (unsigned int)-2147023728;
  }
  else
  {
    v3 = (HLOCAL *)pv;
    *a1 = *(unsigned __int16 **)pv;
    if ( v7 > 1 )
    {
      v4 = v3 + 1;
      v5 = v7 - 1;
      do
      {
        LocalFree_0(*v4++);
        --v5;
      }
      while ( v5 );
    }
    CoTaskMemFree(v3);
  }
  return ConnectedSids;
}
