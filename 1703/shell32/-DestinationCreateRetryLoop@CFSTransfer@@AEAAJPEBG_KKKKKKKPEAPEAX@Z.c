/*
 * XREFs of ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x1803C38F4
 * Callers:
 *     ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1803C3648 (-DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180103C64 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z @ 0x1803C2F68 (-CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z.c)
 *     ?DeleteFileByHandle@@YAJPEAX@Z @ 0x1803C349C (-DeleteFileByHandle@@YAJPEAX@Z.c)
 *     ?SafeCloseFileHandle@@YAXPEAPEAX@Z @ 0x1803C5F4C (-SafeCloseFileHandle@@YAXPEAPEAX@Z.c)
 */

__int64 __fastcall CFSTransfer::DestinationCreateRetryLoop(
        CFSTransfer *this,
        struct _SECURITY_ATTRIBUTES *a2,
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
  DWORD v11; // r15d
  signed int v12; // ebx
  CFSTransfer *v13; // rax
  DWORD v14; // r13d
  struct _SECURITY_ATTRIBUTES *v15; // r9
  const char *v16; // r9
  int v18; // r14d
  unsigned int v19; // edi
  int v20; // eax
  struct _SECURITY_ATTRIBUTES *v21; // r9
  unsigned int v22; // esi
  int v23; // eax
  CFSTransfer *v24; // rax
  HANDLE v25; // r14
  NTSTATUS v26; // eax
  signed int v27; // eax
  bool v28; // sf
  NTSTATUS v29; // eax
  signed int v30; // eax
  DWORD v31; // [rsp+50h] [rbp-B0h]
  int i; // [rsp+54h] [rbp-ACh]
  HANDLE hObject; // [rsp+60h] [rbp-A0h] BYREF
  CFSTransfer *v34; // [rsp+68h] [rbp-98h]
  int v35; // [rsp+70h] [rbp-90h]
  unsigned int v36; // [rsp+74h] [rbp-8Ch]
  struct _SECURITY_ATTRIBUTES *v37; // [rsp+78h] [rbp-88h]
  unsigned __int64 v38; // [rsp+80h] [rbp-80h]
  void **v39; // [rsp+88h] [rbp-78h]
  _IO_STATUS_BLOCK v40; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v41[32]; // [rsp+A0h] [rbp-60h] BYREF
  int v42; // [rsp+C0h] [rbp-40h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE FileInformation[40]; // [rsp+D8h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v10 = a8;
  v11 = 0;
  v12 = a5;
  v13 = this;
  v14 = a6;
  v34 = this;
  v35 = a4;
  v15 = a2;
  v39 = a10;
  v38 = a3;
  v37 = a2;
  v31 = 0;
  v36 = a6;
  if ( (a8 & 0x10) != 0 )
  {
    if ( !CreateDirectoryW((LPCWSTR)a2, 0LL) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x8D6,
               (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
               v16);
    v13 = v34;
    v15 = v37;
    a3 = v38;
  }
  v18 = 0;
  v19 = 2555908;
  for ( i = 0; i < 2; ++i )
  {
    v20 = CreateFileWithSize(
            (const unsigned __int16 *)v15,
            v12,
            v11,
            v15,
            v14,
            v10,
            a3,
            *((const unsigned __int16 **)v13 + 27),
            &hObject);
    v22 = v20;
    if ( v20 >= 0 )
    {
      v24 = v34;
      if ( (*((_BYTE *)v34 + 192) & 0x10) != 0 && v14 == 4 )
      {
        v25 = hObject;
        v26 = NtQueryInformationFile(hObject, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        v27 = RtlNtStatusToDosError(v26);
        v28 = v27 < 0;
        if ( v27 > 0 )
          v28 = 1;
        if ( v28 )
        {
          DeleteFileByHandle(v25);
          SafeCloseFileHandle(&hObject);
          goto LABEL_54;
        }
        if ( (FileInformation[32] & 0x10) == 0 )
        {
          DeleteFileByHandle(v25);
          SafeCloseFileHandle(&hObject);
          v12 &= ~2u;
          v14 = 1;
          v19 = 2555908;
LABEL_54:
          v25 = hObject;
        }
        v24 = v34;
      }
      else
      {
        v25 = hObject;
      }
      if ( (v10 & 0x1A31A7) != 0 && (*((_BYTE *)v24 + 192) & 0x10) != 0 )
      {
        memset_0(v41, 0, 0x28uLL);
        v42 = v10 & 0x1A31A7;
        v40.Pointer = 0LL;
        v40.Information = 0LL;
        v29 = NtSetInformationFile(v25, &v40, v41, 0x28u, FileBasicInformation);
        v30 = RtlNtStatusToDosError(v29);
        v11 = v31;
        v19 = v30;
        if ( v30 > 0 )
          v19 = (unsigned __int16)v30 | 0x80070000;
      }
      else
      {
        v11 = v31;
      }
      if ( (v19 & 0x80000000) != 0 )
        goto LABEL_66;
      *v39 = v25;
LABEL_65:
      v19 = v22;
      goto LABEL_66;
    }
    switch ( v20 )
    {
      case -2147024891:
        --i;
        if ( v11 )
        {
          if ( (v12 & 0x10000) != 0 )
          {
LABEL_35:
            v12 &= ~0x10000u;
            break;
          }
          if ( (v12 & 0x40000) != 0 )
          {
            v12 &= ~0x40000u;
            break;
          }
          if ( v12 < 0 )
          {
            v12 &= ~0x80000000;
            break;
          }
          if ( (v12 & 0x80000) != 0 )
          {
            v12 = a5 & 0x40000 | v12 & 0xFFF7FFFF;
            break;
          }
          if ( (v10 & 0x4000) != 0 )
          {
            v12 = a5;
            v10 &= ~0x4000u;
            break;
          }
          if ( (v12 & 2) == 0 || (*((_BYTE *)v34 + 192) & 0x10) == 0 )
          {
            i = v18;
            v19 = -2147024891;
            break;
          }
          v14 = v36;
          v12 = a5 & 0xFFFFFFFD;
          v11 = 0;
        }
        else
        {
LABEL_32:
          v11 = 3;
        }
        v31 = v11;
        break;
      case -2147024809:
        if ( v14 != 4 )
        {
          if ( (v12 & 2) != 0 )
            v12 &= ~2u;
          else
            v19 = -2147024809;
          break;
        }
LABEL_26:
        v12 = a5;
        v10 = a9 | 0x2000000;
        v11 = 0;
        v31 = 0;
        v14 = 3;
        break;
      case -805306315:
        if ( (v35 & 2) != 0 )
        {
          if ( v14 == 4 )
            goto LABEL_26;
        }
        else
        {
          v19 = -2147024816;
        }
        break;
      case -805306301:
        if ( !v11 )
          goto LABEL_32;
        if ( (v12 & 0x10000) != 0 )
          goto LABEL_35;
        v19 = -2147024864;
        break;
      case -805306182:
        v19 = -2144927732;
        break;
      case -805306109:
        if ( (v35 & 2) != 0 )
        {
          v23 = CreateFileWithSize((const unsigned __int16 *)v37, 1114112, 0, v21, 3u, 0x4000080u, 0LL, 0LL, &hObject);
          if ( v23 < 0 )
            v19 = v23;
          else
            CloseHandle(hObject);
        }
        else
        {
          v19 = -2144927733;
        }
        break;
      default:
        goto LABEL_65;
    }
LABEL_66:
    v13 = v34;
    v18 = i + 1;
    v15 = v37;
    a3 = v38;
    if ( v19 != 2555908 )
      return v19;
  }
  return v19;
}
