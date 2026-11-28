/*
 * XREFs of QueryDosDeviceW @ 0x18003C7A0
 * Callers:
 *     GetInstalledMUILanguages @ 0x1800E0F8C (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     wcscmp_0 @ 0x180087B39 (wcscmp_0.c)
 *     FindSymbolicLinkEntry @ 0x1800E65A8 (FindSymbolicLinkEntry.c)
 *     IsGlobalDeviceMap @ 0x1800E6630 (IsGlobalDeviceMap.c)
 */

DWORD __stdcall QueryDosDeviceW(LPCWSTR lpDeviceName, LPWSTR lpTargetPath, DWORD ucchMax)
{
  LPWSTR v4; // rdi
  NTSTATUS v6; // eax
  NTSTATUS v7; // ebx
  unsigned __int16 *Heap; // r12
  unsigned int v9; // esi
  NTSTATUS v10; // eax
  unsigned __int16 *v11; // r13
  size_t v12; // r8
  unsigned int v13; // edx
  unsigned int v14; // ecx
  WCHAR *v15; // rdi
  NTSTATUS v17; // [rsp+40h] [rbp-E8h]
  DWORD v18; // [rsp+44h] [rbp-E4h]
  ULONG v19; // [rsp+44h] [rbp-E4h]
  unsigned __int16 i; // [rsp+48h] [rbp-E0h]
  DWORD BufferLength; // [rsp+50h] [rbp-D8h]
  HANDLE FileHandle; // [rsp+58h] [rbp-D0h] BYREF
  ULONG DataWritten; // [rsp+60h] [rbp-C8h] BYREF
  PVOID P; // [rsp+68h] [rbp-C0h]
  int v25; // [rsp+70h] [rbp-B8h]
  ULONG Context; // [rsp+74h] [rbp-B4h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-B0h] BYREF
  unsigned int v28; // [rsp+88h] [rbp-A0h]
  unsigned __int16 *v29; // [rsp+90h] [rbp-98h]
  HANDLE SymbolicLinkHandle; // [rsp+98h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-88h] BYREF
  LPWSTR v32; // [rsp+D0h] [rbp-58h]
  _BYTE Source1[40]; // [rsp+D8h] [rbp-50h] BYREF

  v4 = lpTargetPath;
  FileHandle = 0LL;
  Context = 0;
  v32 = lpTargetPath;
  RtlInitUnicodeString(&DestinationString, L"\\??");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = NtOpenDirectoryObject(&FileHandle, 1u, &ObjectAttributes);
  v7 = v6;
  v17 = v6;
  if ( v6 < 0 )
  {
    BaseSetLastNTError((unsigned int)v6);
    return 0;
  }
  v18 = 0;
  Heap = 0LL;
  P = 0LL;
  if ( !lpDeviceName )
  {
    if ( *(_BYTE *)(BaseStaticServerData + 2868) == 1 )
    {
      v7 = IsGlobalDeviceMap(FileHandle);
      v17 = v7;
    }
    v25 = 0;
    memset_0(Source1, 0, 0x20uLL);
    if ( ucchMax <= 0x7FFFFFFF )
    {
      v9 = 2 * ucchMax;
      BufferLength = 2 * ucchMax;
    }
    else
    {
      v9 = -1;
      BufferLength = -1;
    }
    for ( i = 0; i < 3u; ++i )
    {
      Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v9);
      P = Heap;
      if ( !Heap )
      {
        v7 = -1073741670;
        goto LABEL_54;
      }
      v10 = NtQueryDirectoryObject(FileHandle, Heap, BufferLength, 0, 1u, &Context, &DataWritten);
      v7 = v10;
      v17 = v10;
      if ( v10 < 0 )
      {
        if ( v10 != -2147483622 )
          goto LABEL_55;
        v7 = 0;
        v17 = 0;
        v4 = lpTargetPath;
        goto LABEL_45;
      }
      if ( v10 != 261 )
      {
        v11 = Heap;
        v29 = Heap;
        v4 = lpTargetPath;
        while ( RtlCompareMemory(Source1, v11, 0x20uLL) != 32 )
        {
          if ( !wcscmp_0(*((const wchar_t **)v11 + 3), L"SymbolicLink") )
          {
            v12 = *v11;
            v13 = *v11 >> 1;
            v28 = v13;
            if ( v18 > ucchMax || v13 > ucchMax - v18 || ucchMax - v13 - v18 < 2 )
              goto LABEL_53;
            memcpy_0(v4, *((const void **)v11 + 1), v12);
            v14 = v28;
            v15 = &v4[v28];
            *v15 = 0;
            v4 = v15 + 1;
            v18 += v14 + 1;
            ++v25;
          }
          v11 += 16;
          v29 = v11;
        }
        break;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      Heap = 0LL;
      P = 0LL;
      if ( BufferLength == -1 )
      {
        v4 = lpTargetPath;
        v7 = v17;
        break;
      }
      if ( -1 - BufferLength < BufferLength )
      {
        v9 = -1;
        BufferLength = -1;
      }
      else
      {
        v9 = 2 * BufferLength;
        BufferLength *= 2;
      }
      v4 = lpTargetPath;
      v7 = v17;
    }
    if ( v7 == 261 )
      goto LABEL_53;
LABEL_45:
    if ( *(_BYTE *)(BaseStaticServerData + 2868) == 1 && v7 < 0 || v7 < 0 )
      goto LABEL_55;
    if ( !v18 )
    {
      if ( !ucchMax )
        goto LABEL_53;
      *v4++ = 0;
      v18 = 1;
    }
    if ( v18 < ucchMax )
    {
      *v4 = 0;
      ++v18;
      goto LABEL_55;
    }
LABEL_53:
    v7 = -1073741789;
LABEL_54:
    v17 = v7;
    goto LABEL_55;
  }
  RtlInitUnicodeString(&DestinationString, lpDeviceName);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = FileHandle;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = NtOpenSymbolicLinkObject(&SymbolicLinkHandle, 1u, &ObjectAttributes);
  v17 = v7;
  if ( v7 < 0 )
    goto LABEL_55;
  DestinationString.Buffer = v4;
  DestinationString.Length = 0;
  if ( ucchMax > 0x7FFFFFFF || 2 * ucchMax > 0xFFFF )
    DestinationString.MaximumLength = -1;
  else
    DestinationString.MaximumLength = 2 * ucchMax;
  DataWritten = 0;
  v7 = NtQuerySymbolicLinkObject(SymbolicLinkHandle, &DestinationString, &DataWritten);
  v17 = v7;
  NtClose(SymbolicLinkHandle);
  if ( v7 < 0 )
    goto LABEL_55;
  v19 = DataWritten >> 1;
  if ( !(DataWritten >> 1) || v4[(DataWritten >> 1) - 1] )
  {
    if ( v19 >= ucchMax )
      goto LABEL_16;
    v4[v19++] = 0;
  }
  if ( v19 >= ucchMax )
  {
LABEL_16:
    v18 = 0;
    goto LABEL_53;
  }
  v4[v19] = 0;
  v18 = v19 + 1;
LABEL_55:
  if ( FileHandle )
    NtClose(FileHandle);
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v7 = v17;
  }
  if ( v7 < 0 )
  {
    v18 = 0;
    BaseSetLastNTError((unsigned int)v7);
  }
  return v18;
}
