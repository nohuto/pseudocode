/*
 * XREFs of ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x18004FEAC
 * Callers:
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x18004FFA0 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x180050090 (-GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEA.c)
 *     ?CreateSyncTransferStatus@@YAJPEAPEAUISyncTransferStatus@@@Z @ 0x1800BDAA4 (-CreateSyncTransferStatus@@YAJPEAPEAUISyncTransferStatus@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseOverlayHandler::_GetItemStatus(
        CBaseOverlayHandler *this,
        struct IShellItem *a2,
        enum ItemSyncStatus *a3)
{
  _QWORD *v6; // rdi
  int SyncTransferStatus; // ebx
  int v8; // ecx
  __int64 v10; // rcx

  *(_DWORD *)a3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v6 = (_QWORD *)((char *)this + 56);
  if ( *((_QWORD *)this + 7)
    || (SyncTransferStatus = CreateSyncTransferStatus((struct ISyncTransferStatus **)this + 7), SyncTransferStatus >= 0) )
  {
    if ( (SyncTransferStatus = GetItemSyncStatusInformation(a2, *v6, *((unsigned int *)this + 2), a3, 0LL),
          (unsigned int)(SyncTransferStatus + 2147418111) <= 0x121)
      || (unsigned int)(SyncTransferStatus + 2147023176) <= 7
      && (v8 = 207, _bittest(&v8, SyncTransferStatus + 2147023176))
      || SyncTransferStatus == -2147220995
      || SyncTransferStatus == -2147220993
      || SyncTransferStatus == -2146959354 )
    {
      v10 = *v6;
      if ( *v6 )
      {
        *v6 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      SyncTransferStatus = CreateSyncTransferStatus((struct ISyncTransferStatus **)this + 7);
      if ( SyncTransferStatus >= 0 )
        SyncTransferStatus = GetItemSyncStatusInformation(a2, *v6, *((unsigned int *)this + 2), a3, 0LL);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  return (unsigned int)SyncTransferStatus;
}
