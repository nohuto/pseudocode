/*
 * XREFs of ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x18017AD5C
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x18017B060 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1804545E0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x180455AF0 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180455E40 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x1804561F0 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800812D0 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x18008AEEC (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18017AE70 (-_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18017C4C8 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?IShellItem_GetUInt64@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEA_K@Z @ 0x18030B504 (-IShellItem_GetUInt64@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEA_K@Z.c)
 *     ?GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804552F4 (-GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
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
  int nFileSizeLow; // ecx
  DWORD nFileSizeHigh; // edx
  struct IShellItem *v11; // rcx
  struct IShellItem **v12; // rsi
  HRESULT FileSystemOrPlaceholderPath; // edi
  const struct _tagpropertykey *v15; // rdx
  unsigned __int64 v16; // [rsp+20h] [rbp-298h] BYREF
  struct _WIN32_FIND_DATAW v17; // [rsp+30h] [rbp-288h] BYREF

  v5 = (struct IShellItem **)((char *)this + 208);
  *((_DWORD *)this + 43) = a5;
  *((_DWORD *)this + 42) = a4;
  IUnknown_Set((IUnknown **)this + 26, a2);
  if ( CFSTransfer::_GetFindDataForTransfer(v8, *v5, &v17)
    && (v17.dwFileAttributes = IsFolderNotStreamItem(*v5) != 0 ? 16 : 128, (int)IShellItem_GetUInt64(*v5, v15, &v16) >= 0) )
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
  v11 = *v5;
  *((_DWORD *)this + 56) = v17.dwFileAttributes;
  HIDWORD(v16) = nFileSizeHigh;
  *((_QWORD *)this + 29) = v16;
  v12 = (struct IShellItem **)((char *)this + 256);
  *((_BYTE *)this + 240) = IShellItem_IsFilePlaceholder(v11);
  IUnknown_Set((IUnknown **)this + 32, a3);
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(*v5, (unsigned __int16 **)this + 27);
  if ( FileSystemOrPlaceholderPath >= 0 )
  {
    if ( *((_DWORD *)this + 44) )
    {
      FileSystemOrPlaceholderPath = SHStrDupW(*((LPCWSTR *)this + 27), (LPWSTR *)this + 33);
      if ( FileSystemOrPlaceholderPath >= 0 )
        PathRemoveFileSpecW(*((LPWSTR *)this + 33));
    }
    else if ( *v12 )
    {
      GetTargetFileSystemPath(*v12, (unsigned __int16 **)this + 33);
    }
  }
  return (unsigned int)FileSystemOrPlaceholderPath;
}
