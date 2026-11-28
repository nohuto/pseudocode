/*
 * XREFs of ?_GetStorageProviderSharingStatus@CFSFolder@@IEAAJPEBGPEAK1@Z @ 0x1804410F8
 * Callers:
 *     _lambda_d19e9c6fbac2b30ad9a3bf543589c275_::operator() @ 0x180439208 (_lambda_d19e9c6fbac2b30ad9a3bf543589c275_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ResultMightRequireRetry@CFSFolder@@KA_NJ@Z @ 0x18043D4B4 (-ResultMightRequireRetry@CFSFolder@@KA_NJ@Z.c)
 *     ?_GetSyncTransferStatusEndpoint@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180441328 (-_GetSyncTransferStatusEndpoint@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFSFolder::_GetStorageProviderSharingStatus(
        CFSFolder *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int SyncTransferStatusEndpoint; // ebx
  void *v10; // [rsp+30h] [rbp-38h] BYREF

  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  SyncTransferStatusEndpoint = CFSFolder::_GetSyncTransferStatusEndpoint(
                                 this,
                                 &GUID_9bba4906_a7eb_4bb2_869e_14a16e1e817e,
                                 &v10);
  if ( SyncTransferStatusEndpoint >= 0 )
  {
    SyncTransferStatusEndpoint = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, unsigned int *, unsigned int *))(*(_QWORD *)v10 + 32LL))(
                                   v10,
                                   a2,
                                   a3,
                                   a4);
    if ( CFSFolder::ResultMightRequireRetry(SyncTransferStatusEndpoint) )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 114);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
      SyncTransferStatusEndpoint = CFSFolder::_GetSyncTransferStatusEndpoint(
                                     this,
                                     &GUID_9bba4906_a7eb_4bb2_869e_14a16e1e817e,
                                     &v10);
      if ( SyncTransferStatusEndpoint >= 0 )
        SyncTransferStatusEndpoint = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, unsigned int *, unsigned int *))(*(_QWORD *)v10 + 32LL))(
                                       v10,
                                       a2,
                                       a3,
                                       a4);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return (unsigned int)SyncTransferStatusEndpoint;
}
