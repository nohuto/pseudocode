/*
 * XREFs of ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x1803C6914
 * Callers:
 *     ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1803C6668 (-DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18024349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z @ 0x1803C5FC8 (-CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z.c)
 *     ?DeleteFileByHandle@@YAJPEAX@Z @ 0x1803C64BC (-DeleteFileByHandle@@YAJPEAX@Z.c)
 *     ?SafeCloseFileHandle@@YAXPEAPEAX@Z @ 0x1803C9194 (-SafeCloseFileHandle@@YAXPEAPEAX@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180488930 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CFSTransfer::DestinationCreateRetryLoop(
        CFSTransfer *this,
        WCHAR *a2,
        unsigned __int64 a3,
        int a4,
        unsigned int a5,
        FILE_INFORMATION_CLASS a6,
        unsigned int a7,
        DWORD a8,
        unsigned int a9,
        void **a10)
{
  DWORD v10; // r12d
  CFSTransfer *v11; // rax
  signed int v12; // ebx
  char v13; // di
  DWORD v14; // r13d
  __int64 v15; // rcx
  WCHAR *v16; // r9
  DWORD LastError; // eax
  int v19; // r15d
  unsigned int v20; // edi
  int v21; // r14d
  int v22; // eax
  struct _SECURITY_ATTRIBUTES *v23; // r9
  unsigned int v24; // esi
  int v25; // eax
  CFSTransfer *v26; // rax
  HANDLE v27; // r14
  NTSTATUS v28; // eax
  signed int v29; // eax
  bool v30; // sf
  NTSTATUS v31; // eax
  signed int v32; // eax
  unsigned int v33; // [rsp+50h] [rbp-B0h]
  int v34; // [rsp+58h] [rbp-A8h]
  HANDLE hObject; // [rsp+68h] [rbp-98h] BYREF
  int v37; // [rsp+70h] [rbp-90h]
  LPCWSTR lpFileName; // [rsp+78h] [rbp-88h]
  unsigned __int64 v39; // [rsp+80h] [rbp-80h]
  unsigned int v40; // [rsp+88h] [rbp-78h]
  void **v41; // [rsp+90h] [rbp-70h]
  _IO_STATUS_BLOCK v42; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v43[32]; // [rsp+A8h] [rbp-58h] BYREF
  int v44; // [rsp+C8h] [rbp-38h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE FileInformation[40]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v10 = a8;
  v11 = this;
  v12 = a5;
  v13 = a4;
  v14 = a6;
  v41 = a10;
  v15 = 0LL;
  v37 = a4;
  v16 = a2;
  v39 = a3;
  lpFileName = a2;
  v33 = 0;
  v40 = a6;
  if ( (a8 & 0x10) != 0 )
  {
    if ( !CreateDirectoryW(a2, 0LL) )
    {
      LastError = GetLastError();
      if ( LastError != 183 || (v13 & 2) == 0 )
      {
        if ( LastError )
          return wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x8F7,
                   (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
                   (const char *)LastError);
      }
    }
    v15 = 0LL;
    v11 = this;
    v16 = (WCHAR *)lpFileName;
    a3 = v39;
  }
  v19 = 0;
  v20 = 2555908;
  v34 = 0;
  while ( 1 )
  {
    v21 = v19;
    if ( v19 >= 2 )
      break;
    v22 = CreateFileWithSize(
            v16,
            v12,
            v15,
            (struct _SECURITY_ATTRIBUTES *)v16,
            v14,
            v10,
            a3,
            *((const unsigned __int16 **)v11 + 27),
            &hObject);
    v24 = v22;
    if ( v22 >= 0 )
    {
      v26 = this;
      if ( (*((_BYTE *)this + 192) & 0x10) != 0 && v14 == 4 )
      {
        v27 = hObject;
        v28 = NtQueryInformationFile(hObject, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        v29 = RtlNtStatusToDosError(v28);
        v30 = v29 < 0;
        if ( v29 > 0 )
          v30 = 1;
        if ( v30 )
        {
          DeleteFileByHandle(v27);
          SafeCloseFileHandle(&hObject);
          goto LABEL_57;
        }
        if ( (FileInformation[32] & 0x10) == 0 )
        {
          DeleteFileByHandle(v27);
          SafeCloseFileHandle(&hObject);
          v12 &= ~2u;
          v14 = 1;
          v20 = 2555908;
LABEL_57:
          v27 = hObject;
        }
        v26 = this;
      }
      else
      {
        v27 = hObject;
      }
      if ( (v10 & 0x1A31A7) != 0 && (*((_BYTE *)v26 + 192) & 0x10) != 0 )
      {
        memset_0(v43, 0, 0x28uLL);
        v44 = v10 & 0x1A31A7;
        v42.Pointer = 0LL;
        v42.Information = 0LL;
        v31 = NtSetInformationFile(v27, &v42, v43, 0x28u, FileBasicInformation);
        v32 = RtlNtStatusToDosError(v31);
        v19 = v34;
        v20 = v32;
        if ( v32 > 0 )
          v20 = (unsigned __int16)v32 | 0x80070000;
      }
      else
      {
        v19 = v34;
      }
      if ( (v20 & 0x80000000) != 0 )
        goto LABEL_69;
      *v41 = v27;
      goto LABEL_68;
    }
    switch ( v22 )
    {
      case -2147024891:
        v15 = v33;
        --v19;
        if ( v33 )
        {
          if ( (v12 & 0x10000) != 0 )
          {
LABEL_38:
            v12 &= ~0x10000u;
            goto LABEL_70;
          }
          if ( (v12 & 0x40000) != 0 )
          {
            v12 &= ~0x40000u;
            goto LABEL_70;
          }
          if ( v12 < 0 )
          {
            v12 &= ~0x80000000;
            goto LABEL_70;
          }
          if ( (v12 & 0x80000) != 0 )
          {
            v12 = a5 & 0x40000 | v12 & 0xFFF7FFFF;
            goto LABEL_70;
          }
          if ( (v10 & 0x4000) != 0 )
          {
            v12 = a5;
            v10 &= ~0x4000u;
            goto LABEL_70;
          }
          if ( (v12 & 2) == 0 || (*((_BYTE *)this + 192) & 0x10) == 0 )
          {
            v19 = v21;
            v20 = -2147024891;
            goto LABEL_70;
          }
          v14 = v40;
          v12 = a5 & 0xFFFFFFFD;
          v15 = 0LL;
        }
        else
        {
LABEL_35:
          v15 = 3LL;
        }
        v33 = v15;
        goto LABEL_70;
      case -2147024809:
        if ( v14 != 4 )
        {
          v15 = v33;
          if ( (v12 & 2) != 0 )
            v12 &= ~2u;
          else
            v20 = -2147024809;
          goto LABEL_70;
        }
LABEL_29:
        v12 = a5;
        v10 = a9 | 0x2000000;
        v15 = 0LL;
        v33 = 0;
        v14 = 3;
        goto LABEL_70;
      case -805306315:
        if ( (v37 & 2) == 0 )
        {
          v20 = -2147024816;
          goto LABEL_69;
        }
        if ( v14 != 4 )
          goto LABEL_69;
        goto LABEL_29;
    }
    if ( v22 != -805306301 )
    {
      if ( v22 == -805306182 )
      {
        v20 = -2144927732;
LABEL_69:
        v15 = v33;
        goto LABEL_70;
      }
      if ( v22 == -805306109 )
      {
        if ( (v37 & 2) != 0 )
        {
          v25 = CreateFileWithSize((WCHAR *)lpFileName, 1114112, 0, v23, 3u, 0x4000080u, 0LL, 0LL, &hObject);
          if ( v25 < 0 )
            v20 = v25;
          else
            CloseHandle(hObject);
        }
        else
        {
          v20 = -2144927733;
        }
        goto LABEL_69;
      }
LABEL_68:
      v20 = v24;
      goto LABEL_69;
    }
    v15 = v33;
    if ( !v33 )
      goto LABEL_35;
    if ( (v12 & 0x10000) != 0 )
      goto LABEL_38;
    v20 = -2147024864;
LABEL_70:
    v11 = this;
    ++v19;
    v16 = (WCHAR *)lpFileName;
    a3 = v39;
    v34 = v19;
    if ( v20 != 2555908 )
    {
      if ( v19 < 2 )
        return v20;
      break;
    }
  }
  if ( v20 == 2555908 )
    MicrosoftTelemetryAssertTriggeredNoArgs(v15, 2555908LL, a3, v16);
  return v20;
}
