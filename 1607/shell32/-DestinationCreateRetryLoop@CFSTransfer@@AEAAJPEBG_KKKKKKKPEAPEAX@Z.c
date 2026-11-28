/*
 * XREFs of ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x18017BD10
 * Callers:
 *     ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18017C008 (-DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     ?CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z @ 0x180196238 (-CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180196B20 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?DeleteAndCloseFileByHandle@@YAXPEAPEAX@Z @ 0x180454924 (-DeleteAndCloseFileByHandle@@YAXPEAPEAX@Z.c)
 */

__int64 __fastcall CFSTransfer::DestinationCreateRetryLoop(
        CFSTransfer *this,
        struct _SECURITY_ATTRIBUTES *a2,
        unsigned __int64 a3,
        int a4,
        unsigned int a5,
        DWORD a6,
        unsigned int a7,
        DWORD a8,
        unsigned int a9,
        void **a10)
{
  DWORD v10; // r14d
  CFSTransfer *v11; // rax
  int v12; // ebx
  unsigned int v13; // r12d
  DWORD v14; // r15d
  struct _SECURITY_ATTRIBUTES *v15; // r9
  const char *v16; // r9
  unsigned int v17; // esi
  int v18; // r13d
  int v19; // eax
  struct _SECURITY_ATTRIBUTES *v20; // r9
  unsigned int v21; // edi
  NTSTATUS v23; // eax
  signed int v24; // eax
  bool v25; // sf
  HANDLE hObject; // [rsp+58h] [rbp-71h] BYREF
  int v27; // [rsp+60h] [rbp-69h]
  CFSTransfer *v28; // [rsp+68h] [rbp-61h]
  unsigned int v29; // [rsp+70h] [rbp-59h]
  struct _SECURITY_ATTRIBUTES *v30; // [rsp+78h] [rbp-51h]
  unsigned __int64 v31; // [rsp+80h] [rbp-49h]
  void **v32; // [rsp+88h] [rbp-41h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-39h] BYREF
  _BYTE FileInformation[40]; // [rsp+A0h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+3Fh]

  v10 = a8;
  v11 = this;
  v12 = a5;
  v13 = 0;
  v14 = a6;
  v28 = this;
  v27 = a4;
  v15 = a2;
  v32 = a10;
  v31 = a3;
  v30 = a2;
  v29 = a6;
  if ( (a8 & 0x10) == 0 )
    goto LABEL_4;
  if ( CreateDirectoryW((LPCWSTR)a2, 0LL) )
  {
    v15 = v30;
    v11 = v28;
    a3 = v31;
LABEL_4:
    v17 = 2555908;
    v18 = 0;
    while ( 1 )
    {
      if ( v18 >= 2 )
        return v17;
      v19 = CreateFileWithSize(
              (const unsigned __int16 *)v15,
              v12,
              v13,
              v15,
              v14,
              v10,
              a3,
              *((const unsigned __int16 **)v11 + 31),
              &hObject);
      v21 = v19;
      if ( v19 >= 0 )
      {
        if ( (*((_BYTE *)v28 + 224) & 0x10) != 0 && v14 == 4 )
        {
          v23 = NtQueryInformationFile(hObject, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
          v24 = RtlNtStatusToDosError(v23);
          v25 = v24 < 0;
          if ( v24 > 0 )
            v25 = 1;
          if ( v25 )
          {
            DeleteAndCloseFileByHandle(&hObject);
          }
          else if ( (FileInformation[32] & 0x10) == 0 )
          {
            DeleteAndCloseFileByHandle(&hObject);
            v12 &= ~2u;
            v14 = 1;
          }
        }
        v17 = v21;
        *v32 = hObject;
        goto LABEL_10;
      }
      switch ( v19 )
      {
        case -2147024891:
          --v18;
          if ( v13 )
          {
            if ( (v12 & 0x10000) == 0 )
            {
              if ( (v12 & 0x40000) != 0 )
              {
                v12 &= ~0x40000u;
              }
              else if ( v12 >= 0 )
              {
                if ( (v12 & 0x80000) != 0 )
                {
                  v12 = a5 & 0x40000 | v12 & 0xFFF7FFFF;
                }
                else if ( (v10 & 0x4000) != 0 )
                {
                  v12 = a5;
                  v10 &= ~0x4000u;
                }
                else if ( (v12 & 2) != 0 && (*((_BYTE *)v28 + 224) & 0x10) != 0 )
                {
                  v14 = v29;
                  v12 = a5 & 0xFFFFFFFD;
                  v13 = 0;
                }
                else
                {
                  ++v18;
                  v17 = -2147024891;
                }
              }
              else
              {
                v12 &= ~0x80000000;
              }
              break;
            }
LABEL_41:
            v12 &= ~0x10000u;
            break;
          }
LABEL_40:
          v13 = 3;
          break;
        case -2147024809:
          if ( v14 != 4 )
          {
            if ( (v12 & 2) != 0 )
              v12 &= ~2u;
            else
              v17 = -2147024809;
            break;
          }
LABEL_31:
          v12 = a5;
          v10 = a9 | 0x2000000;
          v13 = 0;
          v14 = 3;
          break;
        case -805306315:
          if ( (v27 & 2) != 0 )
          {
            if ( v14 == 4 )
              goto LABEL_31;
          }
          else
          {
            v17 = -2147024816;
          }
          break;
        case -805306301:
          if ( !v13 )
            goto LABEL_40;
          if ( (v12 & 0x10000) != 0 )
            goto LABEL_41;
          v17 = -2147024864;
          break;
        case -805306182:
          v17 = -2144927732;
          break;
        case -805306109:
          if ( (v27 & 2) != 0 )
          {
            v19 = CreateFileWithSize(
                    (const unsigned __int16 *)v30,
                    0x110000u,
                    0,
                    v20,
                    3u,
                    0x4000080u,
                    0LL,
                    0LL,
                    &hObject);
            if ( v19 < 0 )
              goto LABEL_23;
            CloseHandle(hObject);
          }
          else
          {
            v17 = -2144927733;
          }
          break;
        default:
LABEL_23:
          v17 = v19;
          break;
      }
LABEL_10:
      v15 = v30;
      ++v18;
      v11 = v28;
      a3 = v31;
      if ( v17 != 2555908 )
        return v17;
    }
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x90C,
           (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
           v16);
}
