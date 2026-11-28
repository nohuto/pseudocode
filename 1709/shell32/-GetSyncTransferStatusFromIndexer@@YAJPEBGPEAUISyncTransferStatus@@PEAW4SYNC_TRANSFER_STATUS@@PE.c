/*
 * XREFs of ?GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x180379524
 * Callers:
 *     ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x1800876EC (-GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEA.c)
 *     ?_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z @ 0x18018FC18 (-_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?CreateSyncTransferStatus@@YAJPEAPEAUISyncTransferStatus@@@Z @ 0x18008BCB0 (-CreateSyncTransferStatus@@YAJPEAPEAUISyncTransferStatus@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetSyncTransferStatusFromIndexer(
        const unsigned __int16 *a1,
        struct ISyncTransferStatus *a2,
        enum SYNC_TRANSFER_STATUS *a3,
        int *a4)
{
  struct ISyncTransferStatus *v6; // r10
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  struct ISyncTransferStatus *v12; // [rsp+50h] [rbp-58h] BYREF
  enum SYNC_TRANSFER_STATUS v13; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v14[8]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v15[8]; // [rsp+68h] [rbp-40h] BYREF
  _BYTE v16[8]; // [rsp+70h] [rbp-38h] BYREF

  *a3 = STS_NONE;
  *a4 = 0;
  v12 = 0LL;
  v6 = a2;
  if ( a2 || (v8 = CreateSyncTransferStatus(&v12), v6 = v12, v9 = v8, v8 >= 0) )
  {
    v10 = (*(__int64 (__fastcall **)(struct ISyncTransferStatus *, const unsigned __int16 *, enum SYNC_TRANSFER_STATUS *, _BYTE *, _BYTE *, _BYTE *, int *, _QWORD))(*(_QWORD *)v6 + 56LL))(
            v6,
            a1,
            &v13,
            v16,
            v15,
            v14,
            a4,
            0LL);
    v6 = v12;
    v9 = v10;
    if ( v10 >= 0 )
      *a3 = v13;
  }
  if ( v6 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(struct ISyncTransferStatus *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v9;
}
