/*
 * XREFs of ?_DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18043B170
 * Callers:
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18043AA4C (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z @ 0x1803E2DAC (-IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z.c)
 *     ?DeleteAndCloseFileByHandle@@YAXPEAPEAX@Z @ 0x1804372E4 (-DeleteAndCloseFileByHandle@@YAXPEAPEAX@Z.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x1804373DC (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 *     ?SafeCloseFileHandle@@YAXPEAPEAX@Z @ 0x1804393B4 (-SafeCloseFileHandle@@YAXPEAPEAX@Z.c)
 *     ?_CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_KPEAGPEAPEAX@Z @ 0x18043AAE0 (-_CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_KPEAGPEAPEAX@Z.c)
 *     ?_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18043C400 (-_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x18043D734 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 */

__int64 __fastcall CFSTransfer::_DestinationCreate(
        CFSTransfer *this,
        LPCWSTR DstFileName,
        void *a3,
        struct _SECURITY_ATTRIBUTES *a4,
        void **a5,
        enum FSITEMRESOURCEFLAGS *a6)
{
  int v8; // eax
  DWORD v9; // r13d
  ULONG v10; // edx
  unsigned int dwFlagsAndAttributes; // r12d
  signed int v12; // esi
  signed int ResourceFlagsFromHandle; // ebx
  int v14; // edi
  const WCHAR *v15; // rcx
  signed int v16; // eax
  bool v17; // sf
  char v18; // r15
  unsigned int v19; // eax
  int v20; // ecx
  int v21; // r15d
  NTSTATUS v22; // eax
  NTSTATUS v23; // edi
  signed int v24; // eax
  NTSTATUS v25; // eax
  int v26; // eax
  HANDLE v27; // rdi
  NTSTATUS v28; // eax
  signed int v29; // eax
  const WCHAR *v30; // rdi
  int v31; // eax
  const unsigned __int16 *v32; // rdx
  unsigned __int16 *v34; // [rsp+38h] [rbp-A1h]
  int v35; // [rsp+50h] [rbp-89h]
  DWORD dwShareMode; // [rsp+54h] [rbp-85h]
  char v37; // [rsp+58h] [rbp-81h]
  int v38; // [rsp+5Ch] [rbp-7Dh] BYREF
  HANDLE hObject; // [rsp+60h] [rbp-79h] BYREF
  signed int v40; // [rsp+68h] [rbp-71h]
  LPCWSTR lpFileName; // [rsp+70h] [rbp-69h]
  int v42; // [rsp+78h] [rbp-61h]
  int v43; // [rsp+7Ch] [rbp-5Dh] BYREF
  unsigned int v44; // [rsp+80h] [rbp-59h]
  void **v45; // [rsp+88h] [rbp-51h]
  HANDLE v46; // [rsp+90h] [rbp-49h]
  enum FSITEMRESOURCEFLAGS *v47; // [rsp+98h] [rbp-41h]
  _BYTE FileInformation[32]; // [rsp+A0h] [rbp-39h] BYREF
  int v49; // [rsp+C0h] [rbp-19h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-11h] BYREF
  _IO_STATUS_BLOCK v51; // [rsp+D8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+4Fh]

  v45 = a5;
  v47 = a6;
  v37 = (char)a4;
  v46 = a3;
  lpFileName = DstFileName;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_FileCreate_Start);
  v8 = *((_DWORD *)this + 48);
  v9 = v8 & 0x2EFB7;
  if ( (*((_BYTE *)this + 792) & 1) != 0 || *((_QWORD *)this + 27) )
    v9 = *((_DWORD *)this + 48) & 0x2AFB7;
  v10 = 0;
  dwFlagsAndAttributes = v9 | 0x8000000;
  dwShareMode = 0;
  v12 = -1072430976;
  ResourceFlagsFromHandle = 2555908;
  v14 = 2;
  if ( (v8 & 0x10) == 0 )
    goto LABEL_23;
  v38 = 0;
  v14 = 4;
  dwFlagsAndAttributes = v9 | 0x2000000;
  v12 = -2146106989;
  if ( (int)CFSTransfer::_IsOperationUnderSameSyncRoot(
              this,
              (enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *)&v38) >= 0
    && (v38 & 2) != 0
    && IShellItem_IsAvailableOnlineOnly(*((struct IShellItem **)this + 28)) )
  {
    dwFlagsAndAttributes = v9 | 0x2001000;
  }
  if ( (*((_DWORD *)this + 48) & 0x4000) == 0
    || (*((_BYTE *)this + 792) & 1) != 0
    || (v15 = (const WCHAR *)*((_QWORD *)this + 23)) == 0LL )
  {
    v10 = 0;
LABEL_23:
    v18 = v37;
    goto LABEL_24;
  }
  v16 = DuplicateEncryptionInfoFile(v15, DstFileName, 1u, v9, 0LL);
  v17 = v16 < 0;
  if ( v16 > 0 )
  {
    v16 = (unsigned __int16)v16 | 0x80070000;
    v17 = v16 < 0;
  }
  if ( v17 )
  {
    v18 = v37;
    if ( v16 != -2147024816 && (v37 & 4) == 0 )
      ResourceFlagsFromHandle = -2147018896;
  }
  else
  {
    v37 |= 2u;
    v18 = v37;
  }
  CZeroInitNew::operator delete(0LL);
  v10 = 0;
LABEL_24:
  v40 = v12;
  v19 = 1;
  v42 = v18 & 2;
  if ( (v18 & 2) != 0 )
    v19 = v14;
  v20 = 0;
  v21 = 0;
  v35 = v19;
  v44 = v19;
  v38 = 0;
  if ( ResourceFlagsFromHandle == 2555908 )
  {
    while ( 1 )
    {
      if ( v20 >= 2 )
      {
LABEL_48:
        if ( ResourceFlagsFromHandle == 2555908 )
        {
          if ( v21 > 0 )
            ResourceFlagsFromHandle = (unsigned __int16)v21 | 0x80070000;
          else
            ResourceFlagsFromHandle = v21;
        }
        goto LABEL_111;
      }
      v22 = _CreateFileWithSize(
              lpFileName,
              v12,
              v10,
              a4,
              v19,
              dwFlagsAndAttributes,
              (unsigned __int64)v46,
              v34,
              &hObject);
      v23 = v22;
      if ( v22 >= 0 )
        break;
      v24 = RtlNtStatusToDosError(v22);
      v21 = v24;
      if ( v23 == -1073741790 )
      {
        v10 = dwShareMode;
        v26 = --v38;
        if ( !dwShareMode )
          goto LABEL_65;
        if ( (v12 & 0x10000) != 0 )
        {
          v12 &= ~0x10000u;
          goto LABEL_66;
        }
        if ( (v12 & 0x40000) != 0 )
        {
          v12 &= ~0x40000u;
          goto LABEL_66;
        }
        if ( v12 < 0 )
        {
          v12 &= ~0x80000000;
          goto LABEL_66;
        }
        if ( (v12 & 0x80000) != 0 )
        {
          v12 = v40 & 0x40000 | v12 & 0xFFF7FFFF;
          goto LABEL_66;
        }
        if ( (dwFlagsAndAttributes & 0x4000) != 0 )
        {
          v12 = v40;
          dwFlagsAndAttributes &= ~0x4000u;
          goto LABEL_66;
        }
        if ( (v12 & 2) == 0 || (*((_BYTE *)this + 192) & 0x10) == 0 )
        {
          v38 = v26 + 1;
          v19 = v35;
LABEL_81:
          if ( v21 > 0 )
            ResourceFlagsFromHandle = (unsigned __int16)v21 | 0x80070000;
          else
            ResourceFlagsFromHandle = v21;
          goto LABEL_46;
        }
        v19 = v44;
        v12 = v40 & 0xFFFFFFFD;
        v10 = 0;
        v35 = v44;
        dwShareMode = 0;
      }
      else
      {
        switch ( v23 )
        {
          case -1073741771:
            v19 = v35;
            if ( !v42 )
            {
              ResourceFlagsFromHandle = -2147024816;
              goto LABEL_45;
            }
            if ( v35 != 4 )
            {
              v10 = dwShareMode;
              goto LABEL_81;
            }
            break;
          case -1073741757:
            v10 = dwShareMode;
            if ( dwShareMode )
            {
              v19 = v35;
              if ( (v12 & 0x10000) != 0 )
                v12 &= ~0x10000u;
              else
                ResourceFlagsFromHandle = -2147024864;
              goto LABEL_46;
            }
LABEL_65:
            v10 = 3;
            dwShareMode = 3;
            goto LABEL_66;
          case -1073741638:
            ResourceFlagsFromHandle = -2144927732;
            goto LABEL_44;
          case -1073741565:
            if ( v42 )
            {
              v25 = _CreateFileWithSize(lpFileName, 1114112, 0, a4, 3u, 0x4000080u, 0LL, v34, &hObject);
              if ( v25 < 0 )
              {
                v24 = RtlNtStatusToDosError(v25);
                v10 = dwShareMode;
                ResourceFlagsFromHandle = v24;
                if ( v24 > 0 )
LABEL_53:
                  ResourceFlagsFromHandle = (unsigned __int16)v24 | 0x80070000;
LABEL_66:
                v19 = v35;
                goto LABEL_46;
              }
              CloseHandle(hObject);
            }
            else
            {
              ResourceFlagsFromHandle = -2144927733;
            }
LABEL_44:
            v19 = v35;
LABEL_45:
            v10 = dwShareMode;
            goto LABEL_46;
          default:
            if ( v24 != 87 )
            {
              v10 = dwShareMode;
              if ( v24 > 0 )
                goto LABEL_53;
              ResourceFlagsFromHandle = v24;
              goto LABEL_66;
            }
            v19 = v35;
            if ( v35 != 4 )
            {
              v10 = dwShareMode;
              if ( (v12 & 2) != 0 )
                v12 &= ~2u;
              else
                ResourceFlagsFromHandle = -2147024809;
              goto LABEL_46;
            }
            break;
        }
        v12 = v40;
        dwFlagsAndAttributes = v9 | 0x2000000;
        v10 = 0;
        dwShareMode = 0;
        v19 = 3;
        v35 = 3;
      }
LABEL_46:
      v20 = ++v38;
      if ( ResourceFlagsFromHandle != 2555908 )
      {
        if ( v20 < 2 )
          goto LABEL_111;
        goto LABEL_48;
      }
    }
    if ( (*((_BYTE *)this + 192) & 0x10) != 0 && v35 == 4 )
    {
      v27 = hObject;
      v28 = NtQueryInformationFile(hObject, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
      v29 = RtlNtStatusToDosError(v28);
      ResourceFlagsFromHandle = v29;
      if ( v29 > 0 )
        ResourceFlagsFromHandle = (unsigned __int16)v29 | 0x80070000;
      if ( ResourceFlagsFromHandle < 0 )
      {
        DeleteAndCloseFileByHandle(&hObject);
        goto LABEL_44;
      }
      if ( (v49 & 0x10) == 0 )
      {
        DeleteAndCloseFileByHandle(&hObject);
        v27 = hObject;
        v35 = 1;
        v12 &= ~2u;
      }
    }
    else
    {
      v27 = hObject;
    }
    if ( *((_QWORD *)this + 27) )
    {
      SafeCloseFileHandle(&hObject);
      v30 = lpFileName;
      v31 = ProtectFileToIdentity(lpFileName, *((_QWORD *)this + 27), 1LL);
      if ( v31 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2685LL,
          (__int64)"shell\\shell32\\filecopy.cpp",
          (const char *)(unsigned int)v31);
        hObject = (HANDLE)-1LL;
        v32 = v30;
        ResourceFlagsFromHandle = -2147024540;
LABEL_96:
        DeleteFileOrFolderAndCloseHandle(&hObject, v32, *((_DWORD *)this + 48));
        goto LABEL_44;
      }
      hObject = CreateFileW(v30, v12, dwShareMode, 0LL, 3u, dwFlagsAndAttributes, 0LL);
      v27 = hObject;
      if ( hObject == (HANDLE)-1LL )
      {
        ResourceFlagsFromHandle = -2147024540;
LABEL_99:
        v32 = lpFileName;
        goto LABEL_96;
      }
    }
    else
    {
      if ( (*((_DWORD *)this + 48) & 0x4000) != 0
        && ((v37 & 4) == 0 || (*((_BYTE *)this + 792) & 1) != 0)
        && (NtQueryInformationFile(v27, &v51, FileInformation, 0x28u, FileBasicInformation) < 0 || (v49 & 0x4000) == 0) )
      {
        ResourceFlagsFromHandle = -2147018896;
        DeleteFileOrFolderAndCloseHandle(&hObject, lpFileName, *((_DWORD *)this + 48));
        v27 = hObject;
      }
      if ( ResourceFlagsFromHandle < 0 )
        goto LABEL_44;
    }
    ResourceFlagsFromHandle = CFSTransfer::_GetResourceFlagsFromHandle(this, v27, (enum FSITEMRESOURCEFLAGS *)&v43);
    if ( ResourceFlagsFromHandle >= 0 )
    {
      v10 = dwShareMode;
      if ( v27 != (HANDLE)-1LL )
      {
        ResourceFlagsFromHandle = 0;
        *(_DWORD *)v47 = v43;
        *v45 = v27;
      }
      goto LABEL_66;
    }
    goto LABEL_99;
  }
LABEL_111:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_FileCreate_Stop);
  return (unsigned int)ResourceFlagsFromHandle;
}
