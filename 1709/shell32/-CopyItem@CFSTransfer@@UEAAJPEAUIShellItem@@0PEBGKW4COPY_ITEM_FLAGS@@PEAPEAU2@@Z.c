/*
 * XREFs of ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1803C5D10
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x1800AAA30 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     SHCreateItemFromRelativeName @ 0x1801FC400 (SHCreateItemFromRelativeName.c)
 *     ?IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z @ 0x1803C7A10 (-IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x1803CA738 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1803CAB94 (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x1803CB0CC (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x1803CC920 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x1803CCF68 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 *     ?_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1803CD3B0 (-_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x1803CD5F0 (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CD7E8 (-_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x1803CE4A8 (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
 *     ?_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z @ 0x1803CE618 (-_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z.c)
 *     ?CopyExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0@Z @ 0x1803D6AA4 (-CopyExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0@Z.c)
 */

__int64 __fastcall CFSTransfer::CopyItem(
        __int64 a1,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        void **a7)
{
  void **v7; // r15
  CFSTransfer *v8; // rsi
  unsigned int v9; // ebp
  int inited; // ebx
  struct IShellItem *v14; // rdx
  unsigned int v15; // r8d
  char v16; // r14
  signed int Error; // eax
  const unsigned __int16 *v18; // r8
  unsigned int ItemOfflineStatus; // eax
  unsigned int v20; // eax
  HRESULT v21; // eax
  unsigned int ppv; // [rsp+20h] [rbp-38h]
  char v24; // [rsp+60h] [rbp+8h] BYREF

  v7 = a7;
  v8 = (CFSTransfer *)(a1 - 8);
  v9 = a5;
  ppv = a5;
  *a7 = 0LL;
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)(a1 - 8), a2, a3, 2u, ppv);
  if ( inited >= 0 )
  {
    inited = CFSTransfer::_SetNameDst(v8, a4);
    if ( inited >= 0 )
    {
      inited = *(_DWORD *)(a1 + 780);
      if ( inited >= 0 )
      {
        v15 = *(_DWORD *)(a1 + 184);
        LODWORD(a7) = 0;
        v16 = 0;
        if ( CFSTransfer::_ShouldAttemptHardLink(v8, v14, v15, v9) )
        {
          if ( !CreateHardLinkW(*(LPCWSTR *)(a1 + 232), *(LPCWSTR *)(a1 + 176), 0LL) )
          {
            Error = ResultFromKnownLastError();
LABEL_27:
            inited = Error;
            goto LABEL_28;
          }
          goto LABEL_12;
        }
        inited = CFSTransfer::_IsOperationUnderSameSyncRoot(
                   v8,
                   (enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *)&a7);
        if ( inited < 0 )
          goto LABEL_28;
        if ( (a6 & 2) != 0 && !StrCmpICW(*(LPCWSTR *)(a1 + 232), *(LPCWSTR *)(a1 + 176)) )
        {
          v16 = 1;
          if ( *(_BYTE *)(a1 + 200) )
          {
            Error = CFSTransfer::_DownloadPlaceholderFileInPlace(v8, *(struct IShellItem **)(a1 + 168));
            goto LABEL_27;
          }
LABEL_12:
          inited = 0;
          goto LABEL_28;
        }
        if ( (*(_BYTE *)(a1 + 184) & 0x10) != 0 )
        {
          inited = CFSTransfer::_OpenFileWithRetry(
                     v8,
                     *(const unsigned __int16 **)(a1 + 176),
                     0xA000000u,
                     (void **)(a1 + 96),
                     (enum FSITEMRESOURCEFLAGS *)&v24);
          if ( ShouldProceedWithOperation(inited) )
          {
            inited = CFSTransfer::_CreateFileWithRetry(
                       v8,
                       0LL,
                       v9,
                       (void **)(a1 + 104),
                       (enum FSITEMRESOURCEFLAGS *)&v24);
            if ( inited >= 0 && ((unsigned __int8)a7 & 8) != 0 )
            {
              Error = Windows::Internal::FilePlaceholderHelper::CopyExtrinsicPropertyStore(
                        *(LPCWCH *)(a1 + 176),
                        *(LPCWCH *)(a1 + 232),
                        v18);
              goto LABEL_27;
            }
          }
LABEL_28:
          if ( ShouldProceedWithOperation(inited) )
          {
            if ( (v9 & 0x100) != 0 || v16 )
              v21 = SHCreateItemFromRelativeName(a3, a4, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v7);
            else
              v21 = CFSTransfer::_PerformCopyItemPostProcessing(v8, v9, a6);
            inited = v21;
            if ( v21 >= 0 && (v9 & 0x800) == 0 )
              SHChangeNotify((*(_DWORD *)(a1 + 184) & 0x10) != 0 ? 8 : 2, 5u, *(LPCVOID *)(a1 + 232), 0LL);
          }
          goto LABEL_36;
        }
        if ( ((unsigned __int8)a7 & 8) == 0 )
        {
          ItemOfflineStatus = IShellItem_GetItemOfflineStatus(*(struct IShellItem **)(a1 + 168));
          if ( ItemOfflineStatus )
          {
            v20 = ItemOfflineStatus - 3;
            if ( v20 )
            {
              if ( v20 == 1 )
                inited = -2144927674;
              else
                inited = -2144927678;
              goto LABEL_28;
            }
            inited = -2144927675;
          }
        }
        if ( inited < 0 )
          goto LABEL_28;
        Error = CFSTransfer::_PerformCopyFileWithRetry(v8, v9);
        v9 &= ~0x20u;
        goto LABEL_27;
      }
    }
  }
LABEL_36:
  switch ( *(_DWORD *)(a1 + 120) )
  {
    case 1:
      goto LABEL_42;
    case 2:
LABEL_41:
      *(_DWORD *)(a1 + 124) = 1;
      goto LABEL_43;
    case 3:
LABEL_42:
      *(_DWORD *)(a1 + 124) = 0;
      goto LABEL_43;
    case 4:
      goto LABEL_41;
  }
  *(_DWORD *)(a1 + 124) = 2;
LABEL_43:
  CFSTransfer::_ClearTransferInfo(v8);
  return (unsigned int)inited;
}
