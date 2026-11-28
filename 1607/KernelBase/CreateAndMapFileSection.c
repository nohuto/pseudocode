/*
 * XREFs of CreateAndMapFileSection @ 0x1800ABFD0
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetFileSizeEx @ 0x180045E20 (GetFileSizeEx.c)
 *     NlsCreateDataFile @ 0x1800AC32C (NlsCreateDataFile.c)
 */

PVOID __fastcall CreateAndMapFileSection(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PLARGE_INTEGER lpFileSize)
{
  PVOID result; // rax
  NTSTATUS v6; // ebx
  NTSTATUS v7; // ebx
  HANDLE hFile; // [rsp+50h] [rbp-11h] BYREF
  HANDLE SectionHandle; // [rsp+58h] [rbp-9h] BYREF
  PVOID BaseAddress[2]; // [rsp+60h] [rbp-1h] BYREF
  ULONG_PTR ViewSize; // [rsp+70h] [rbp+Fh] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp+17h] BYREF

  hFile = 0LL;
  SectionHandle = 0LL;
  BaseAddress[0] = 0LL;
  if ( (int)NlsCreateDataFile(&hFile, a1) < 0 )
    return 0LL;
  if ( lpFileSize && !GetFileSizeEx(hFile, lpFileSize) )
  {
    NtClose(hFile);
    return 0LL;
  }
  ObjectAttributes.Length = 48;
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  BaseAddress[1] = 0LL;
  v6 = NtCreateSection(&SectionHandle, 4u, &ObjectAttributes, 0LL, 2u, 0x8000000u, hFile);
  NtClose(hFile);
  if ( v6 < 0 )
    return BaseAddress[0];
  ViewSize = 0LL;
  v7 = NtMapViewOfSection(
         SectionHandle,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         BaseAddress,
         0LL,
         0LL,
         0LL,
         &ViewSize,
         ViewShare,
         0,
         2u);
  NtClose(SectionHandle);
  result = BaseAddress[0];
  if ( v7 < 0 )
    return 0LL;
  return result;
}
