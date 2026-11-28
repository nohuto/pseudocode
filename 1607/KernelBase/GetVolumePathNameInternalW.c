/*
 * XREFs of GetVolumePathNameInternalW @ 0x18002A2A4
 * Callers:
 *     GetVolumePathNameW @ 0x180027430 (GetVolumePathNameW.c)
 *     GetVolumePathNameInternalW @ 0x18002A2A4 (GetVolumePathNameInternalW.c)
 * Callees:
 *     GetFullPathNameW @ 0x1800288C0 (GetFullPathNameW.c)
 *     GetVolumePathNameInternalW @ 0x18002A2A4 (GetVolumePathNameInternalW.c)
 *     GetDriveTypeW @ 0x18002A6E0 (GetDriveTypeW.c)
 *     GetVolumeNameForRoot @ 0x18002E920 (GetVolumeNameForRoot.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002FB40 (BasepGetVolumeNameFromReparsePoint.c)
 *     GetDriveTypeA @ 0x18006F870 (GetDriveTypeA.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

__int64 __fastcall GetVolumePathNameInternalW(unsigned int a1, const WCHAR *a2, _WORD *a3, unsigned int a4)
{
  DWORD FullPathNameW; // ebx
  DWORD v5; // ebx
  WCHAR *Heap; // rax
  WCHAR *v7; // rsi
  USHORT Length; // cx
  WCHAR *v9; // rax
  WCHAR *v10; // rdi
  int v11; // ebx
  NTSTATUS inited; // eax
  UINT DriveTypeW; // ebx
  int v14; // eax
  const WCHAR *v15; // rbx
  int v16; // ecx
  WCHAR *v17; // rdx
  __int64 v18; // rax
  LPCWSTR v19; // rcx
  USHORT v20; // cx
  unsigned int v21; // ebx
  _WORD *v22; // rdi
  ULONG v24; // ecx
  WCHAR *v25; // r8
  __int64 v26; // rcx
  WCHAR v27; // ax
  unsigned int VolumePathNameInternalW; // ebx
  unsigned __int16 v29; // bx
  unsigned __int16 v30; // dx
  _WORD *v31; // rax
  _WORD *v32; // rsi
  void *v33; // r8
  __int64 v34; // rax
  int v35; // [rsp+20h] [rbp-59h]
  WCHAR v36; // [rsp+24h] [rbp-55h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-49h] BYREF
  LPCWSTR lpFileName; // [rsp+40h] [rbp-39h]
  unsigned int v40; // [rsp+48h] [rbp-31h]
  LPWSTR FilePart; // [rsp+50h] [rbp-29h] BYREF
  int v42; // [rsp+58h] [rbp-21h]
  void *v43; // [rsp+60h] [rbp-19h]
  _UNICODE_STRING v44; // [rsp+68h] [rbp-11h] BYREF
  _UNICODE_STRING v45; // [rsp+78h] [rbp-1h] BYREF
  CHAR RootPathName[2]; // [rsp+88h] [rbp+Fh] BYREF
  int v47; // [rsp+8Ah] [rbp+11h]
  __int16 v48; // [rsp+8Eh] [rbp+15h]

  v43 = a3;
  lpFileName = a2;
  v40 = a1;
  FilePart = 0LL;
  if ( a1 >= 0x40 )
  {
    v24 = 161;
LABEL_109:
    RtlSetLastWin32Error(v24);
    return 0LL;
  }
  if ( !a2 || !a3 || !a4 )
  {
    v24 = 87;
    goto LABEL_109;
  }
  *a3 = 0;
  FullPathNameW = GetFullPathNameW(a2, 0, 0LL, 0LL);
  if ( !FullPathNameW )
    return 0LL;
  v5 = FullPathNameW + 10;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * v5);
  v7 = Heap;
  if ( !Heap )
  {
LABEL_60:
    v24 = 8;
    goto LABEL_109;
  }
  memset_0(Heap, 0, 2LL * v5);
  if ( !GetFullPathNameW(lpFileName, v5, v7, &FilePart) )
    goto LABEL_61;
  RtlInitUnicodeString(&DestinationString, v7);
  Length = DestinationString.Length;
  if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92 )
  {
    DestinationString.Length += 2;
    DestinationString.Buffer[((unsigned __int64)(unsigned __int16)(Length + 2) >> 1) - 1] = 92;
    DestinationString.Buffer[(unsigned __int64)DestinationString.Length >> 1] = 0;
  }
  v9 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  v10 = v9;
  if ( !v9 )
  {
    v25 = v7;
LABEL_59:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25);
    goto LABEL_60;
  }
  memset_0(v9, 0, 0x4000uLL);
  FilePart = 0LL;
  v36 = 0;
  while ( 1 )
  {
    v11 = 1;
    v35 = 1;
    lpFileName = DestinationString.Buffer;
    inited = RtlInitUnicodeStringEx(&v44, DestinationString.Buffer);
    if ( inited < 0 )
    {
      v26 = (unsigned int)inited;
LABEL_64:
      BaseSetLastNTError(v26);
      goto LABEL_21;
    }
    if ( v44.Buffer[((unsigned __int64)v44.Length >> 1) - 1] != 92 )
    {
      v26 = 3221225523LL;
      goto LABEL_64;
    }
    DriveTypeW = GetDriveTypeW(lpFileName);
    v42 = _wcsicmp(lpFileName, L"\\\\");
    v14 = _wcsicmp(lpFileName, L"\\\\?\\UNC\\");
    if ( DriveTypeW == 4 && v42 && v14 )
    {
      if ( (unsigned int)BasepGetVolumeNameFromReparsePoint(lpFileName, v10, 0x2000u) )
        goto LABEL_41;
      RtlSetLastWin32Error(0x57u);
      v11 = 1;
    }
    else
    {
      if ( v44.Length == 6 )
      {
        if ( v44.Buffer[1] != 58 )
          goto LABEL_17;
        v19 = lpFileName;
      }
      else
      {
        if ( v44.Length != 14
          || *v44.Buffer != 92
          || v44.Buffer[1] != 92
          || v44.Buffer[2] != 63 && v44.Buffer[2] != 46
          || v44.Buffer[3] != 92
          || v44.Buffer[5] != 58 )
        {
LABEL_17:
          v15 = lpFileName;
          if ( (unsigned int)GetVolumeNameForRoot(lpFileName, v10, 0x2000LL) )
            goto LABEL_41;
          if ( (unsigned int)BasepGetVolumeNameFromReparsePoint(v15, v10, 0x2000u) )
          {
            GetVolumeNameForRoot(v10, v10, 0x2000LL);
            goto LABEL_41;
          }
          v11 = 1;
          goto LABEL_20;
        }
        v19 = lpFileName + 4;
      }
      if ( (unsigned int)GetVolumeNameForRoot(v19, v10, 0x2000LL) )
        goto LABEL_41;
      v11 = 0;
      v35 = 0;
    }
    *v10 = 0;
LABEL_20:
    if ( !v11 )
    {
      v11 = v35;
      if ( NtCurrentTeb()->LastErrorValue == 5 )
        v11 = 1;
      v35 = v11;
    }
LABEL_21:
    if ( *v10 )
    {
      if ( (v27 = *v7, *v7 != 92) || v7[1] != 92 || (v7[2] == 46 || v7[2] == 63) && v7[3] == 92 && v7[5] == 58 )
      {
        if ( v7[1] != 58 )
        {
          if ( v27 != 92 || v7[1] != 92 || v7[2] != 46 && v7[2] != 63 || v7[3] != 92 || v7[5] != 58 )
          {
LABEL_85:
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
            if ( *v10 == 92 && v10[1] == 63 && v10[2] == 63 && v10[3] == 92 )
            {
              if ( v10[4] && v10[5] == 58 )
              {
                RtlInitUnicodeString(&DestinationString, v10);
                memmove(v10, v10 + 4, DestinationString.Length - 6LL);
              }
              else
              {
                v10[1] = 92;
              }
              VolumePathNameInternalW = GetVolumePathNameInternalW(v40 + 1, v10, v43, a4);
LABEL_99:
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
              return VolumePathNameInternalW;
            }
            RtlInitUnicodeString(&DestinationString, v10);
            RtlInitUnicodeString(&v45, L"\\\\?\\GLOBALROOT");
            v29 = DestinationString.Length + v45.Length;
            v30 = DestinationString.Length + v45.Length + 2;
            if ( v30 >= DestinationString.Length + (unsigned int)v45.Length && v30 >= v29 )
            {
              v31 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v30);
              v32 = v31;
              if ( !v31 )
              {
                v25 = v10;
                goto LABEL_59;
              }
              memcpy_0(v31, v45.Buffer, v45.Length);
              memcpy_0((char *)v32 + v45.Length, DestinationString.Buffer, DestinationString.Length);
              v33 = v43;
              v32[(unsigned __int64)v29 >> 1] = 0;
              VolumePathNameInternalW = GetVolumePathNameInternalW(v40 + 1, v32, v33, a4);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v32);
              goto LABEL_99;
            }
            v24 = 111;
            goto LABEL_109;
          }
          if ( v7[1] != 58 )
            v27 = v7[4];
        }
        *(_WORD *)RootPathName = v27;
        v47 = 6029370;
        v48 = 0;
        if ( GetDriveTypeA(RootPathName) != 4 )
          goto LABEL_85;
      }
    }
    if ( !v11 && FilePart )
      break;
    if ( DestinationString.Length <= 2u )
      goto LABEL_41;
    v16 = (DestinationString.Length >> 1) - 2;
    if ( DestinationString.Length >> 1 != 2 )
    {
      v17 = &DestinationString.Buffer[v16];
      do
      {
        if ( *v17 == 92 )
          break;
        --v17;
        --v16;
      }
      while ( v16 );
    }
    if ( !v16 )
      goto LABEL_41;
    v18 = (unsigned int)(v16 + 1);
    if ( v11 )
    {
      FilePart = &DestinationString.Buffer[v18];
      v36 = *FilePart;
      *FilePart = 0;
    }
    else
    {
      DestinationString.Buffer[v18] = 0;
    }
    RtlInitUnicodeString(&DestinationString, v7);
  }
  *FilePart = v36;
  RtlInitUnicodeString(&DestinationString, v7);
LABEL_41:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  if ( v35 || FilePart )
  {
    v20 = DestinationString.Length;
    if ( DestinationString.Length < 2u )
    {
      v21 = 0;
    }
    else
    {
      v21 = DestinationString.Length >> 1;
      if ( v21 )
      {
        if ( v21 + 1 > a4 )
        {
          v34 = v21 - 1;
          if ( DestinationString.Buffer[v34] == 92 )
          {
            DestinationString.Buffer[v34] = 0;
            --v21;
            v20 = DestinationString.Length - 2;
            DestinationString.Length -= 2;
          }
        }
      }
    }
    if ( 2 * (unsigned __int64)a4 >= (unsigned __int64)v20 + 2 )
    {
      v22 = v43;
      memcpy_0(v43, DestinationString.Buffer, v20);
      v22[v21] = 0;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      return 1LL;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v24 = 206;
    goto LABEL_109;
  }
LABEL_61:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return 0LL;
}
