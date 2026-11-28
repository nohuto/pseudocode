/*
 * XREFs of CreateSortVersionDllTableEntry @ 0x180021860
 * Callers:
 *     GetSortVersionHandle @ 0x18002175C (GetSortVersionHandle.c)
 * Callees:
 *     GetProcAddress @ 0x180021990 (GetProcAddress.c)
 *     QueryRegSortVersionDll @ 0x180021A6C (QueryRegSortVersionDll.c)
 *     LoadLibraryExW @ 0x18003D340 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     FreeLibrary @ 0x180040840 (FreeLibrary.c)
 *     IsDefaultVersion @ 0x180071E9C (IsDefaultVersion.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

_QWORD *__fastcall CreateSortVersionDllTableEntry(__int64 a1)
{
  HMODULE Library; // rbx
  FARPROC SortGetHandle; // rdi
  FARPROC SortCloseHandle; // rsi
  _QWORD *result; // rax
  unsigned int v6; // ecx
  NTSTATUS inited; // eax
  USHORT Length; // cx
  bool v9; // zf
  __int64 v10; // rcx
  ULONG LoadFlags; // [rsp+20h] [rbp-248h] BYREF
  PVOID BaseAddress; // [rsp+28h] [rbp-240h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-238h] BYREF
  WCHAR LibFileName[264]; // [rsp+40h] [rbp-228h] BYREF

  memset_0(LibFileName, 0, 0x208uLL);
  if ( (unsigned int)QueryRegSortVersionDll(a1, LibFileName) )
  {
    Library = LoadLibraryExW(LibFileName, 0LL, 0);
    goto LABEL_3;
  }
  if ( !(unsigned int)IsDefaultVersion(a1) )
    return 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, L"kernel32.dll");
  if ( inited < 0 )
    goto LABEL_18;
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_19;
  do
  {
    if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
      break;
    v9 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v9 );
  if ( !Length )
  {
LABEL_19:
    v10 = 3221225485LL;
    goto LABEL_20;
  }
  BaseAddress = 0LL;
  LoadFlags = 0;
  inited = LdrLoadDll((PWSTR)1, &LoadFlags, &DestinationString, &BaseAddress);
  if ( inited < 0 )
  {
LABEL_18:
    v10 = (unsigned int)inited;
LABEL_20:
    BaseSetLastNTError(v10);
    return 0LL;
  }
  Library = (HMODULE)BaseAddress;
LABEL_3:
  if ( !Library )
    return 0LL;
  SortGetHandle = GetProcAddress(Library, "SortGetHandle");
  if ( SortGetHandle
    && (SortCloseHandle = GetProcAddress(Library, "SortCloseHandle")) != 0LL
    && (result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x20uLL)) != 0LL )
  {
    v6 = *(_DWORD *)(a1 + 4) & 0xFFFFFF00;
    result[1] = Library;
    *(_DWORD *)result = v6;
    result[3] = SortCloseHandle;
    result[2] = SortGetHandle;
  }
  else
  {
    FreeLibrary(Library);
    return 0LL;
  }
  return result;
}
