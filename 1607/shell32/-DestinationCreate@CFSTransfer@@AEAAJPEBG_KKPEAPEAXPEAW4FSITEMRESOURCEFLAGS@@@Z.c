/*
 * XREFs of ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18017C008
 * Callers:
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18017BBBC (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18017B1E0 (-_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x18017B270 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x18017BD10 (-DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z @ 0x180408020 (-IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x180454A1C (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 */

__int64 __fastcall CFSTransfer::DestinationCreate(
        CFSTransfer *this,
        WCHAR *a2,
        void *a3,
        int a4,
        void **a5,
        enum FSITEMRESOURCEFLAGS *a6)
{
  int v9; // eax
  int ResourceFlagsFromHandle; // esi
  DWORD v11; // edi
  __int64 v12; // rcx
  DWORD v13; // r14d
  int v14; // r13d
  DWORD v15; // eax
  HANDLE v16; // rdi
  const WCHAR *v18; // rcx
  signed int v19; // eax
  bool v20; // sf
  unsigned int v21; // [rsp+30h] [rbp-69h]
  HANDLE FileHandle; // [rsp+50h] [rbp-49h] BYREF
  int v23; // [rsp+58h] [rbp-41h] BYREF
  enum FSITEMRESOURCEFLAGS *v24; // [rsp+60h] [rbp-39h]
  void **v25; // [rsp+68h] [rbp-31h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-29h] BYREF
  _BYTE FileInformation[32]; // [rsp+80h] [rbp-19h] BYREF
  int v28; // [rsp+A0h] [rbp+7h]

  v25 = a5;
  v24 = a6;
  IoStatusBlock.Pointer = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_CopyEngine_FileCreate_Start);
  v9 = *((_DWORD *)this + 56);
  ResourceFlagsFromHandle = 2555908;
  v11 = v9 & 0x2EFB7;
  if ( (*((_BYTE *)this + 824) & 1) != 0 || *((_QWORD *)this + 31) && (v9 & 0x10) == 0 )
    v11 = *((_DWORD *)this + 56) & 0x2AFB7;
  v12 = 3222536320LL;
  v13 = v11 | 0x8000000;
  v14 = 2;
  if ( (v9 & 0x10) != 0 )
  {
    v23 = 0;
    LODWORD(FileHandle) = -2146106989;
    v13 = v11 | 0x2000000;
    v14 = 4;
    if ( (int)CFSTransfer::_IsOperationUnderSameSyncRoot(
                this,
                (enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *)&v23) >= 0
      && (v23 & 2) != 0
      && IShellItem_IsAvailableOnlineOnly(*((struct IShellItem **)this + 32)) )
    {
      v13 = v11 | 0x2001000;
    }
    if ( (*((_DWORD *)this + 56) & 0x4000) != 0 && (*((_BYTE *)this + 824) & 1) == 0 )
    {
      v18 = (const WCHAR *)*((_QWORD *)this + 27);
      if ( v18 )
      {
        v19 = DuplicateEncryptionInfoFile(v18, a2, 1u, v11, 0LL);
        v20 = v19 < 0;
        if ( v19 > 0 )
        {
          v19 = (unsigned __int16)v19 | 0x80070000;
          v20 = v19 < 0;
        }
        if ( v20 )
        {
          if ( v19 != -2147024816 && (a4 & 4) == 0 )
            ResourceFlagsFromHandle = -2147018896;
        }
        else
        {
          a4 |= 2u;
        }
        CZeroInitNew::operator delete(0LL);
      }
    }
    v12 = (unsigned int)FileHandle;
  }
  v15 = 1;
  if ( (a4 & 2) != 0 )
    v15 = v14;
  if ( ResourceFlagsFromHandle == 2555908 )
  {
    ResourceFlagsFromHandle = CFSTransfer::DestinationCreateRetryLoop(
                                this,
                                (struct _SECURITY_ATTRIBUTES *)a2,
                                (unsigned __int64)IoStatusBlock.Pointer,
                                a4,
                                v12,
                                v15,
                                v21,
                                v13,
                                v11,
                                &FileHandle);
    if ( ResourceFlagsFromHandle >= 0 )
    {
      if ( (*((_DWORD *)this + 56) & 0x4000) != 0 && !*((_QWORD *)this + 31) )
      {
        LOBYTE(v12) = (a4 & 4) != 0;
        if ( (((*((_BYTE *)this + 824) & 1) == 0) & (unsigned __int8)v12) == 0 )
        {
          v16 = FileHandle;
          if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation) >= 0
            && (v28 & 0x4000) != 0 )
          {
LABEL_16:
            if ( ResourceFlagsFromHandle >= 0 )
            {
              ResourceFlagsFromHandle = CFSTransfer::_GetResourceFlagsFromHandle(
                                          this,
                                          v16,
                                          (enum FSITEMRESOURCEFLAGS *)&v23);
              if ( ResourceFlagsFromHandle < 0 )
              {
                DeleteFileOrFolderAndCloseHandle(&FileHandle, a2, *((_DWORD *)this + 56));
              }
              else if ( v16 != (HANDLE)-1LL )
              {
                ResourceFlagsFromHandle = 0;
                v12 = (__int64)v24;
                *(_DWORD *)v24 = v23;
                *v25 = v16;
              }
            }
            goto LABEL_20;
          }
          ResourceFlagsFromHandle = -2147018896;
          DeleteFileOrFolderAndCloseHandle(&FileHandle, a2, *((_DWORD *)this + 56));
        }
      }
      v16 = FileHandle;
      goto LABEL_16;
    }
  }
LABEL_20:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    TemplateEventDescriptor(v12, &Shell32_CopyEngine_FileCreate_Stop);
  return (unsigned int)ResourceFlagsFromHandle;
}
