/*
 * XREFs of ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@AEBU_GUID@@PEAPEAX@Z @ 0x18043E1E8
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180436C80 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     NotifyLinkTrackingServiceOfMove @ 0x18022439C (NotifyLinkTrackingServiceOfMove.c)
 *     ?IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z @ 0x1803E2DAC (-IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ @ 0x180439E44 (-_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ.c)
 *     ?_CopySecurityInformation@CFSTransfer@@AEAAJXZ @ 0x18043A7E8 (-_CopySecurityInformation@CFSTransfer@@AEAAJXZ.c)
 *     ?_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18043A870 (-_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ @ 0x18043BC18 (-_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ.c)
 *     ?CreateAlternateStreamFileName@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x180458AA0 (-CreateAlternateStreamFileName@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall CFSTransfer::_PerformCopyItemPostProcessing(
        __int64 a1,
        __int16 a2,
        char a3,
        char a4,
        __int64 a5,
        void **a6)
{
  char v10; // r15
  LPCWSTR v11; // rcx
  __int64 v12; // rcx
  char IsAvailableOnlineOnly; // di
  int v14; // r14d
  unsigned int v15; // eax
  const WCHAR *v16; // rcx
  unsigned __int16 **v17; // r9
  const WCHAR *v18; // rcx
  unsigned __int16 **v19; // r9
  const WCHAR *v20; // rcx
  unsigned __int16 **v21; // r9
  int Error; // edi
  void *v23; // rcx
  void *v24; // rcx
  const WCHAR *v25; // rcx
  unsigned __int16 **v26; // r9
  const struct _GUID *v27; // r8
  char InBuffer[8]; // [rsp+48h] [rbp-59h] BYREF
  LPCWSTR lpFileName; // [rsp+50h] [rbp-51h] BYREF
  __int64 v31; // [rsp+58h] [rbp-49h]
  __int64 v32; // [rsp+60h] [rbp-41h]
  DWORD BytesReturned; // [rsp+68h] [rbp-39h] BYREF
  LPCWSTR FileInformation; // [rsp+70h] [rbp-31h] BYREF
  __int64 v35; // [rsp+78h] [rbp-29h]
  __int64 v36; // [rsp+80h] [rbp-21h]
  unsigned int v37; // [rsp+90h] [rbp-11h]
  _QWORD v38[2]; // [rsp+98h] [rbp-9h] BYREF
  __int64 v39; // [rsp+A8h] [rbp+7h]
  unsigned int v40; // [rsp+B8h] [rbp+17h]

  *a6 = 0LL;
  memset_0(v38, 0, 0x28uLL);
  v10 = 0;
  if ( (a2 & 0x30) != 0 && GetFileInformationByHandleEx(*(HANDLE *)(a1 + 104), FileBasicInfo, &FileInformation, 0x28u) )
  {
    v11 = (LPCWSTR)v38[0];
    v10 = 1;
    if ( (a2 & 0x10) != 0 )
      v11 = FileInformation;
    v38[0] = v11;
    v12 = v39;
    if ( (a2 & 0x20) != 0 )
      v12 = v36;
    v39 = v12;
  }
  IsAvailableOnlineOnly = *(_BYTE *)(a1 + 208);
  if ( !IsAvailableOnlineOnly && IShellItem_IsAvailableOnlineOnly(*(struct IShellItem **)(a1 + 176)) )
  {
    if ( (a4 & 8) != 0 )
    {
      IsAvailableOnlineOnly = 1;
    }
    else
    {
      IsAvailableOnlineOnly = 0;
      if ( (a4 & 4) != 0 )
        IsAvailableOnlineOnly = IShellItem_IsAvailableOnlineOnly(*(struct IShellItem **)(a1 + 224));
    }
  }
  v14 = a3 & 1;
  if ( (v14 || IsAvailableOnlineOnly)
    && GetFileInformationByHandleEx(*(HANDLE *)(a1 + 112), FileBasicInfo, &FileInformation, 0x28u) )
  {
    v15 = v37;
    if ( v14 )
      v15 = v37 & 0xFFFFFFFE;
    if ( IsAvailableOnlineOnly )
      v15 |= 0x1000u;
    if ( v15 != v37 )
    {
      v40 = v15;
      v10 = 1;
    }
  }
  if ( v10 )
    SetFileInformationByHandle(*(HANDLE *)(a1 + 112), FileBasicInfo, v38, 0x28u);
  if ( (a4 & 1) != 0 && (a4 & 8) == 0 )
  {
    lpFileName = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
    v16 = *(const WCHAR **)(a1 + 240);
    v31 = -1LL;
    v32 = -1LL;
    if ( (int)Windows::Internal::FilePlaceholderHelper::CreateAlternateStreamFileName(
                v16,
                L"ms-properties",
                (const unsigned __int16 *)&lpFileName,
                v17) >= 0 )
      DeleteFileW(lpFileName);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
    v18 = *(const WCHAR **)(a1 + 240);
    v31 = -1LL;
    v32 = -1LL;
    if ( (int)Windows::Internal::FilePlaceholderHelper::CreateAlternateStreamFileName(
                v18,
                L"ms-thumbnail",
                (const unsigned __int16 *)&lpFileName,
                v19) >= 0 )
      DeleteFileW(lpFileName);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
    v20 = *(const WCHAR **)(a1 + 240);
    v31 = -1LL;
    v32 = -1LL;
    if ( (int)Windows::Internal::FilePlaceholderHelper::CreateAlternateStreamFileName(
                v20,
                L"ms-chunkmap",
                (const unsigned __int16 *)&lpFileName,
                v21) >= 0 )
      DeleteFileW(lpFileName);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
  }
  Error = 0;
  if ( *(_BYTE *)(a1 + 208) )
  {
    if ( (*(_DWORD *)(a1 + 192) & 0x200) != 0 )
    {
      v23 = *(void **)(a1 + 112);
      InBuffer[0] = 1;
      if ( DeviceIoControl(v23, 0x900C4u, InBuffer, 1u, 0LL, 0, &BytesReturned, 0LL)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v24 = *(void **)(a1 + 112);
        lpFileName = 0LL;
        v31 = 0x7FFFFFFFFFFFFFFFLL;
        if ( DeviceIoControl(v24, 0x980C8u, &lpFileName, 0x10u, 0LL, 0, &BytesReturned, 0LL) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            goto LABEL_44;
        }
        FileInformation = 0LL;
        v35 = 0LL;
        v36 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&FileInformation);
        v25 = *(const WCHAR **)(a1 + 240);
        v35 = -1LL;
        v36 = -1LL;
        if ( (int)Windows::Internal::FilePlaceholderHelper::CreateAlternateStreamFileName(
                    v25,
                    L"ms-chunkmap",
                    (const unsigned __int16 *)&FileInformation,
                    v26) >= 0 )
          DeleteFileW(FileInformation);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&FileInformation);
      }
    }
  }
LABEL_44:
  if ( (a2 & 0x400) != 0 )
  {
    CFSTransfer::_EnsureVolumeAttributes((CFSTransfer *)a1);
    if ( (*(_DWORD *)(a1 + 120) & 0x10000) != 0 && (*(_DWORD *)(a1 + 124) & 0x10000) != 0 )
      NotifyLinkTrackingServiceOfMove(
        *(HANDLE *)(a1 + 104),
        *(PCWSTR *)(a1 + 184),
        *(HANDLE *)(a1 + 112),
        *(PCWSTR *)(a1 + 240));
  }
  if ( Error >= 0 )
  {
    Error = CFSTransfer::_CheckAndScheduleProfileFlush((CFSTransfer *)a1);
    if ( Error >= 0 )
    {
      if ( (a2 & 8) == 0 )
        Error = CFSTransfer::_CopySecurityInformation((void **)a1);
      if ( Error >= 0 )
        return (unsigned int)CFSTransfer::_CreateDestinationItemFromHandle(
                               (CFSTransfer *)a1,
                               *(void **)(a1 + 112),
                               v27,
                               a6);
    }
  }
  return (unsigned int)Error;
}
