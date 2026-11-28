/*
 * XREFs of ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x1803C93A4
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1803C2CB0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1803C4E50 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803C52D0 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1803C56B0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x1803C5AF0 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800B8C38 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?IShellItem_GetUInt64@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEA_K@Z @ 0x18025F810 (-IShellItem_GetUInt64@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEA_K@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802CEECC (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z @ 0x180378008 (-IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803C466C (-GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1803C852C (-_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 */

__int64 __fastcall CFSTransfer::_InitTransferInfoSrc(
        CFSTransfer *this,
        IUnknown *a2,
        IUnknown *a3,
        int a4,
        unsigned int a5)
{
  struct IShellItem **v5; // rdi
  CFSTransfer *v8; // rcx
  const struct _tagpropertykey *v9; // rdx
  int nFileSizeLow; // ecx
  DWORD nFileSizeHigh; // edx
  struct IShellItem *v12; // rcx
  struct IShellItem **v13; // rsi
  HRESULT FileSystemOrPlaceholderPath; // edi
  unsigned __int64 v16; // [rsp+20h] [rbp-298h] BYREF
  struct _WIN32_FIND_DATAW v17; // [rsp+30h] [rbp-288h] BYREF

  v5 = (struct IShellItem **)((char *)this + 176);
  *((_DWORD *)this + 36) = a5;
  *((_DWORD *)this + 35) = a4;
  IUnknown_Set((IUnknown **)this + 22, a2);
  if ( (unsigned int)CFSTransfer::_GetFindDataForTransfer(v8, *v5, &v17)
    && (v17.dwFileAttributes = IsFolderNotStreamItem(*v5) != 0 ? 16 : 128, (int)IShellItem_GetUInt64(*v5, v9, &v16) >= 0) )
  {
    nFileSizeLow = v16;
    nFileSizeHigh = HIDWORD(v16);
    v17.nFileSizeHigh = HIDWORD(v16);
    v17.nFileSizeLow = v16;
  }
  else
  {
    nFileSizeLow = v17.nFileSizeLow;
    nFileSizeHigh = v17.nFileSizeHigh;
  }
  LODWORD(v16) = nFileSizeLow;
  v12 = *v5;
  *((_DWORD *)this + 48) = v17.dwFileAttributes;
  HIDWORD(v16) = nFileSizeHigh;
  *((_QWORD *)this + 25) = v16;
  v13 = (struct IShellItem **)((char *)this + 224);
  *((_BYTE *)this + 208) = IShellItem_IsAvailableOnlineOnly(v12);
  IUnknown_Set((IUnknown **)this + 28, a3);
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(*v5, (unsigned __int16 **)this + 23);
  if ( FileSystemOrPlaceholderPath >= 0 )
  {
    if ( *((_DWORD *)this + 37) )
    {
      FileSystemOrPlaceholderPath = SHStrDupW(*((LPCWSTR *)this + 23), (LPWSTR *)this + 29);
      if ( FileSystemOrPlaceholderPath >= 0 )
        PathRemoveFileSpecW(*((LPWSTR *)this + 29));
    }
    else if ( *v13 )
    {
      GetTargetFileSystemPath(*v13, (unsigned __int16 **)this + 29);
    }
  }
  return (unsigned int)FileSystemOrPlaceholderPath;
}
