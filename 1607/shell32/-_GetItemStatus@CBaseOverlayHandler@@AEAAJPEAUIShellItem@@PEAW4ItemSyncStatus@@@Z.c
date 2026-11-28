/*
 * XREFs of ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x1800FB440
 * Callers:
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x1800FB5B0 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x1800AC264 (-GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEA.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateSyncTransferStatus@@YAJPEAPEAUISyncTransferStatus@@@Z @ 0x1804094AC (-CreateSyncTransferStatus@@YAJPEAPEAUISyncTransferStatus@@@Z.c)
 */

__int64 __fastcall CBaseOverlayHandler::_GetItemStatus(
        CBaseOverlayHandler *this,
        struct IShellItem *a2,
        enum ItemSyncStatus *a3)
{
  struct ISyncTransferStatus **v6; // rdi
  int SyncTransferStatus; // ebx
  LPVOID v8; // rcx
  int ItemSyncStatusInformation; // eax
  unsigned int v11; // eax
  int v12; // ecx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF

  *(_DWORD *)a3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v6 = (struct ISyncTransferStatus **)((char *)this + 56);
  if ( *((_QWORD *)this + 7) )
    goto LABEL_8;
  *v6 = 0LL;
  ppv = 0LL;
  SyncTransferStatus = CoCreateInstance(&CLSID_CWsPlatform, 0LL, 4u, &GUID_92063b66_622f_4e4c_9f76_e44e94ba3ee5, &ppv);
  if ( SyncTransferStatus >= 0 )
    SyncTransferStatus = (*(__int64 (__fastcall **)(LPVOID, char *))(*(_QWORD *)ppv + 40LL))(ppv, (char *)this + 56);
  v8 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( SyncTransferStatus >= 0 )
  {
LABEL_8:
    ItemSyncStatusInformation = GetItemSyncStatusInformation(a2, *v6, *((_DWORD *)this + 2), a3, 0LL);
    SyncTransferStatus = ItemSyncStatusInformation;
    if ( (unsigned int)(ItemSyncStatusInformation + 2147418111) <= 0x121
      || (v11 = ItemSyncStatusInformation + 2147023176, v11 <= 7) && (v12 = 207, _bittest(&v12, v11))
      || SyncTransferStatus == -2147220995
      || SyncTransferStatus == -2147220993
      || SyncTransferStatus == -2146959354 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 7);
      SyncTransferStatus = CreateSyncTransferStatus((struct ISyncTransferStatus **)this + 7);
      if ( SyncTransferStatus >= 0 )
        SyncTransferStatus = GetItemSyncStatusInformation(a2, *v6, *((_DWORD *)this + 2), a3, 0LL);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  return (unsigned int)SyncTransferStatus;
}
