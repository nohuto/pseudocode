/*
 * XREFs of _lambda_d19e9c6fbac2b30ad9a3bf543589c275_::operator() @ 0x180439208
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_d19e9c6fbac2b30ad9a3bf543589c275_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18043D500 (-Run@-$CTaskWrapper@V_lambda_d19e9c6fbac2b30ad9a3bf543589c275_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ResultMightRequireRetry@CFSFolder@@KA_NJ@Z @ 0x18043D4B4 (-ResultMightRequireRetry@CFSFolder@@KA_NJ@Z.c)
 *     ?_GetStorageProviderSharingStatus@CFSFolder@@IEAAJPEBGPEAK1@Z @ 0x1804410F8 (-_GetStorageProviderSharingStatus@CFSFolder@@IEAAJPEBGPEAK1@Z.c)
 *     ?_GetSyncTransferStatusEndpoint@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180441328 (-_GetSyncTransferStatusEndpoint@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

int *__fastcall lambda_d19e9c6fbac2b30ad9a3bf543589c275_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  unsigned int *v5; // r9
  unsigned int *v6; // r8
  int *result; // rax
  __int64 v8; // rcx
  unsigned int v9; // eax
  const PROPERTYKEY *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // r9d
  __int16 **v14; // rax
  __int16 *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int16 **v18; // rax
  __int16 v19; // dx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int16 **v22; // rax
  __int64 v23; // rcx
  __int16 v24; // dx
  __int64 v25; // rcx
  unsigned int v26; // [rsp+50h] [rbp+7h] BYREF
  void *v27; // [rsp+58h] [rbp+Fh] BYREF
  int v28; // [rsp+60h] [rbp+17h] BYREF
  __int64 v29; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v30; // [rsp+70h] [rbp+27h] BYREF
  __int64 v31; // [rsp+78h] [rbp+2Fh] BYREF
  PROPVARIANT pvarSrc; // [rsp+80h] [rbp+37h] BYREF

  if ( (unsigned int)operator==(*(_QWORD *)(a1 + 32), (__int64)&PKEY_StorageProviderStatus)
    || (unsigned int)operator==(v2, (__int64)&PKEY_StorageProviderError) )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    **(_DWORD **)(a1 + 8) = CFSFolder::_GetSyncTransferStatusEndpoint(
                              *(CFSFolder **)a1,
                              &GUID_9bba4906_a7eb_4bb2_869e_14a16e1e817e,
                              &v27);
    if ( **(int **)(a1 + 8) < 0 )
      return (int *)Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    **(_DWORD **)(a1 + 8) = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *, unsigned int *))(*(_QWORD *)v27 + 24LL))(
                              v27,
                              *(_QWORD *)(a1 + 16),
                              &v29,
                              &v26);
    if ( CFSFolder::ResultMightRequireRetry(**(_DWORD **)(a1 + 8)) )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 912LL));
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
      **(_DWORD **)(a1 + 8) = CFSFolder::_GetSyncTransferStatusEndpoint(
                                *(CFSFolder **)a1,
                                &GUID_9bba4906_a7eb_4bb2_869e_14a16e1e817e,
                                &v27);
      if ( **(int **)(a1 + 8) >= 0 )
        **(_DWORD **)(a1 + 8) = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *, unsigned int *))(*(_QWORD *)v27 + 24LL))(
                                  v27,
                                  *(_QWORD *)(a1 + 16),
                                  &v29,
                                  &v26);
    }
    if ( **(int **)(a1 + 8) < 0 )
      return (int *)Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    if ( (unsigned int)operator==(*(_QWORD *)(a1 + 32), (__int64)&PKEY_StorageProviderStatus) )
    {
      v24 = 21;
      v25 = **(_QWORD **)(a1 + 40);
      *(_QWORD *)(v25 + 8) = v29;
    }
    else
    {
      if ( !(unsigned int)operator==(v23, (__int64)&PKEY_StorageProviderError) )
        return (int *)Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
      v24 = 19;
      v25 = **(_QWORD **)(a1 + 40);
      *(_DWORD *)(v25 + 8) = v26;
    }
    *(_WORD *)v25 = v24;
    **(_DWORD **)(a1 + 8) = 0;
    return (int *)Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
  }
  if ( (unsigned int)operator==(v3, (__int64)&PKEY_StorageProviderSharingStatus) )
  {
    v5 = 0LL;
    v6 = &v26;
    goto LABEL_7;
  }
  if ( !(unsigned int)operator==(v4, (__int64)&PKEY_StorageProviderDescendantSharingStatus) )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    **(_DWORD **)(a1 + 8) = CFSFolder::_GetSyncTransferStatusEndpoint(
                              *(CFSFolder **)a1,
                              &GUID_e55a074f_0b52_45bf_9478_a1bc558dde9a,
                              &v27);
    if ( **(int **)(a1 + 8) >= 0 )
    {
      pvarSrc.vt = 0;
      **(_DWORD **)(a1 + 8) = (*(__int64 (__fastcall **)(void *, _QWORD, int *, __int64 *, __int64 *, __int64 *, unsigned int *, PROPVARIANT *))(*(_QWORD *)v27 + 56LL))(
                                v27,
                                *(_QWORD *)(a1 + 16),
                                &v28,
                                &v30,
                                &v31,
                                &v29,
                                &v26,
                                &pvarSrc);
      if ( CFSFolder::ResultMightRequireRetry(**(_DWORD **)(a1 + 8)) )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 912LL));
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
        **(_DWORD **)(a1 + 8) = CFSFolder::_GetSyncTransferStatusEndpoint(
                                  *(CFSFolder **)a1,
                                  &GUID_e55a074f_0b52_45bf_9478_a1bc558dde9a,
                                  &v27);
        if ( **(int **)(a1 + 8) >= 0 )
          **(_DWORD **)(a1 + 8) = (*(__int64 (__fastcall **)(void *, _QWORD, int *, __int64 *, __int64 *, __int64 *, unsigned int *, PROPVARIANT *))(*(_QWORD *)v27 + 56LL))(
                                    v27,
                                    *(_QWORD *)(a1 + 16),
                                    &v28,
                                    &v30,
                                    &v31,
                                    &v29,
                                    &v26,
                                    &pvarSrc);
      }
      if ( **(int **)(a1 + 8) < 0 )
        goto LABEL_33;
      v10 = &PKEY_LastSyncError;
      if ( !v28 || (unsigned int)operator==(*(_QWORD *)(a1 + 32), (__int64)&PKEY_LastSyncError) )
      {
        if ( !(unsigned int)operator==(*(_QWORD *)(a1 + 32), (__int64)v10) || (v26 & 0x80000000) == 0 )
        {
          if ( (unsigned int)operator==(v21, (__int64)&PKEY_FileOfflineAvailabilityStatus) )
            PropVariantCopy(**(PROPVARIANT ***)(a1 + 40), &pvarSrc);
          goto LABEL_33;
        }
        v22 = *(__int16 ***)(a1 + 40);
        v15 = *v22;
        *((_DWORD *)*v22 + 2) = v26;
      }
      else
      {
        if ( !(unsigned int)operator==(v11, (__int64)&PKEY_SyncTransferStatus) )
        {
          if ( !(unsigned int)operator==(v12, (__int64)&PKEY_TransferOrder) || (v17 = v30, v30 == -1) )
          {
            if ( !(unsigned int)operator==(v16, (__int64)&PKEY_TransferPosition) || (v17 = v31, v31 == -1) )
            {
              if ( !(unsigned int)operator==(v20, (__int64)&PKEY_TransferSize) )
                goto LABEL_33;
              v17 = v29;
              if ( v29 == -1 )
                goto LABEL_33;
            }
          }
          v18 = *(__int16 ***)(a1 + 40);
          v19 = 21;
          v15 = *v18;
          *((_QWORD *)*v18 + 1) = v17;
LABEL_30:
          *v15 = v19;
          **(_DWORD **)(a1 + 8) = 0;
LABEL_33:
          PropVariantClear(&pvarSrc);
          return (int *)Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
        }
        v14 = *(__int16 ***)(a1 + 40);
        v15 = *v14;
        *((_DWORD *)*v14 + 2) = v13;
      }
      v19 = 19;
      goto LABEL_30;
    }
    return (int *)Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
  }
  v5 = &v26;
  v6 = 0LL;
LABEL_7:
  **(_DWORD **)(a1 + 8) = CFSFolder::_GetStorageProviderSharingStatus(
                            *(CFSFolder **)a1,
                            *(const unsigned __int16 **)(a1 + 16),
                            v6,
                            v5);
  result = *(int **)(a1 + 8);
  if ( *result >= 0 )
  {
    v8 = **(_QWORD **)(a1 + 40);
    v9 = v26;
    *(_WORD *)v8 = 19;
    *(_DWORD *)(v8 + 8) = v9;
    result = *(int **)(a1 + 8);
    *result = 0;
  }
  return result;
}
