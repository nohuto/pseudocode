/*
 * XREFs of QueryDosDeviceW @ 0x18005ECC0
 * Callers:
 *     GetInstalledMUILanguages @ 0x1800D7A2C (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     wcscmp_0 @ 0x18008925A (wcscmp_0.c)
 *     FindSymbolicLinkEntry @ 0x1800DD588 (FindSymbolicLinkEntry.c)
 *     IsGlobalDeviceMap @ 0x1800DD610 (IsGlobalDeviceMap.c)
 */

DWORD __stdcall QueryDosDeviceW(LPCWSTR lpDeviceName, LPWSTR lpTargetPath, DWORD ucchMax)
{
  WCHAR *v4; // rdi
  int v6; // eax
  int v7; // ebx
  unsigned __int16 *Heap; // r12
  unsigned __int64 v9; // rcx
  unsigned int v10; // esi
  NTSTATUS v11; // eax
  unsigned __int16 *v12; // r13
  size_t v13; // r8
  unsigned int v14; // edx
  unsigned int v15; // ecx
  WCHAR *v16; // rdi
  int v18; // [rsp+40h] [rbp-E8h]
  DWORD v19; // [rsp+44h] [rbp-E4h]
  DWORD v20; // [rsp+44h] [rbp-E4h]
  unsigned __int16 i; // [rsp+48h] [rbp-E0h]
  DWORD BufferLength; // [rsp+50h] [rbp-D8h]
  HANDLE FileHandle; // [rsp+58h] [rbp-D0h] BYREF
  ULONG DataWritten; // [rsp+60h] [rbp-C8h] BYREF
  PVOID P; // [rsp+68h] [rbp-C0h]
  int v26; // [rsp+70h] [rbp-B8h]
  ULONG Context; // [rsp+74h] [rbp-B4h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-B0h] BYREF
  unsigned int v29; // [rsp+88h] [rbp-A0h]
  unsigned __int16 *v30; // [rsp+90h] [rbp-98h]
  HANDLE SymbolicLinkHandle; // [rsp+98h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-88h] BYREF
  LPWSTR v33; // [rsp+D0h] [rbp-58h]
  _BYTE Source1[40]; // [rsp+D8h] [rbp-50h] BYREF

  v4 = lpTargetPath;
  FileHandle = 0LL;
  Context = 0;
  v33 = lpTargetPath;
  RtlInitUnicodeString(&DestinationString, L"\\??");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = NtOpenDirectoryObject(&FileHandle, 1u, &ObjectAttributes);
  v7 = v6;
  v18 = v6;
  if ( v6 < 0 )
  {
    BaseSetLastNTError(v6);
    return 0;
  }
  v19 = 0;
  Heap = 0LL;
  P = 0LL;
  if ( lpDeviceName )
  {
    RtlInitUnicodeString(&DestinationString, lpDeviceName);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = FileHandle;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = NtOpenSymbolicLinkObject(&SymbolicLinkHandle, 1u, &ObjectAttributes);
    v18 = v7;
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
    v18 = v7;
    NtClose(SymbolicLinkHandle);
    if ( v7 < 0 )
      goto LABEL_55;
    v9 = (unsigned __int64)DataWritten >> 1;
    v20 = v9;
    if ( !(_DWORD)v9 || v4[(unsigned int)(v9 - 1)] )
    {
      if ( (unsigned int)v9 >= ucchMax )
      {
LABEL_16:
        v19 = 0;
        goto LABEL_53;
      }
      v4[(unsigned int)v9] = 0;
      v20 = v9 + 1;
    }
    if ( v20 < ucchMax )
    {
      v4[v20] = 0;
      v19 = v20 + 1;
      goto LABEL_55;
    }
    goto LABEL_16;
  }
  if ( *(_BYTE *)(BaseStaticServerData + 2868) == 1 )
  {
    v7 = IsGlobalDeviceMap(FileHandle);
    v18 = v7;
  }
  v26 = 0;
  memset_0(Source1, 0, 0x20uLL);
  if ( ucchMax <= 0x7FFFFFFF )
  {
    v10 = 2 * ucchMax;
    BufferLength = 2 * ucchMax;
  }
  else
  {
    v10 = -1;
    BufferLength = -1;
  }
  for ( i = 0; i < 3u; ++i )
  {
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v10);
    P = Heap;
    if ( !Heap )
    {
      v7 = -1073741670;
      goto LABEL_54;
    }
    v11 = NtQueryDirectoryObject(FileHandle, Heap, BufferLength, 0, 1u, &Context, &DataWritten);
    v7 = v11;
    v18 = v11;
    if ( v11 < 0 )
    {
      if ( v11 != -2147483622 )
        goto LABEL_55;
      v7 = 0;
      v18 = 0;
      v4 = lpTargetPath;
      goto LABEL_45;
    }
    if ( v11 != 261 )
    {
      v12 = Heap;
      v30 = Heap;
      v4 = lpTargetPath;
      while ( RtlCompareMemory(Source1, v12, 0x20uLL) != 32 )
      {
        if ( !wcscmp_0(*((const wchar_t **)v12 + 3), L"SymbolicLink") )
        {
          v13 = *v12;
          v14 = *v12 >> 1;
          v29 = v14;
          if ( v19 > ucchMax || v14 > ucchMax - v19 || ucchMax - v14 - v19 < 2 )
            goto LABEL_53;
          memcpy_0(v4, *((const void **)v12 + 1), v13);
          v15 = v29;
          v16 = &v4[v29];
          *v16 = 0;
          v4 = v16 + 1;
          v19 += v15 + 1;
          ++v26;
        }
        v12 += 16;
        v30 = v12;
      }
      break;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    Heap = 0LL;
    P = 0LL;
    if ( BufferLength == -1 )
    {
      v4 = lpTargetPath;
      v7 = v18;
      break;
    }
    if ( -1 - BufferLength < BufferLength )
    {
      v10 = -1;
      BufferLength = -1;
    }
    else
    {
      v10 = 2 * BufferLength;
      BufferLength *= 2;
    }
    v4 = lpTargetPath;
    v7 = v18;
  }
  if ( v7 == 261 )
    goto LABEL_53;
LABEL_45:
  if ( *(_BYTE *)(BaseStaticServerData + 2868) == 1 && v7 < 0 || v7 < 0 )
    goto LABEL_55;
  if ( !v19 )
  {
    if ( !ucchMax )
      goto LABEL_53;
    *v4++ = 0;
    v19 = 1;
  }
  if ( v19 >= ucchMax )
  {
LABEL_53:
    v7 = -1073741789;
LABEL_54:
    v18 = v7;
    goto LABEL_55;
  }
  *v4 = 0;
  ++v19;
LABEL_55:
  if ( FileHandle )
    NtClose(FileHandle);
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v7 = v18;
  }
  if ( v7 < 0 )
  {
    v19 = 0;
    BaseSetLastNTError(v7);
  }
  return v19;
}
