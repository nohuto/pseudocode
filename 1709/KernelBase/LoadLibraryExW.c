/*
 * XREFs of LoadLibraryExW @ 0x180042B80
 * Callers:
 *     LoadLibraryExA @ 0x18000DC10 (LoadLibraryExA.c)
 *     ConvertTimeZoneMuiString @ 0x180024700 (ConvertTimeZoneMuiString.c)
 *     GetFileVersionInfoExW @ 0x180025080 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180025740 (GetFileVersionInfoSizeExW.c)
 *     LoadStringByReference @ 0x180025F70 (LoadStringByReference.c)
 *     GetStringTableEntry @ 0x180027D80 (GetStringTableEntry.c)
 *     CreateSortVersionDllTableEntry @ 0x18002B350 (CreateSortVersionDllTableEntry.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18004F464 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     LoadLibraryW @ 0x180075270 (LoadLibraryW.c)
 *     LoadPackagedLibrary @ 0x180079FB0 (LoadPackagedLibrary.c)
 *     LoadCodePageAsDLL @ 0x1800BEC74 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800C0590 (GetFileMUIInfo.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800D9C14 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x18005C620 (BasepLoadLibraryAsDataFileInternal.c)
 */

HMODULE __stdcall LoadLibraryExW(LPCWSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  __int16 v3; // bx
  DWORD v4; // edi
  NTSTATUS inited; // eax
  USHORT Length; // cx
  ULONG v7; // edx
  NTSTATUS v8; // eax
  NTSTATUS v9; // eax
  NTSTATUS v10; // esi
  bool v12; // zf
  PWSTR DllPath; // [rsp+30h] [rbp-28h] BYREF
  PWSTR SearchPaths; // [rsp+38h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF
  ULONG LoadFlags; // [rsp+70h] [rbp+18h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp+30h] BYREF

  v3 = dwFlags;
  if ( !lpLibFileName || hFile || (dwFlags & 0xFFFF0000) != 0 )
  {
    BaseSetLastNTError(3221225485LL);
    return 0LL;
  }
  v4 = dwFlags & 0x42;
  if ( v4 == 66 )
    goto LABEL_29;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpLibFileName);
  if ( inited < 0 )
  {
    BaseSetLastNTError((unsigned int)inited);
    return 0LL;
  }
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_29;
  do
  {
    if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
      break;
    v12 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v12 );
  if ( !Length )
  {
LABEL_29:
    BaseSetLastNTError(3221225485LL);
    return 0LL;
  }
  v7 = 0;
  BaseAddress = 0LL;
  if ( (v3 & 0x62) != 0 )
  {
    v8 = LdrGetDllPath(DestinationString.Buffer, v3 & 0x7F08, &DllPath, &SearchPaths);
    if ( v8 < 0 )
    {
      BaseSetLastNTError((unsigned int)v8);
      return 0LL;
    }
    v9 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, (ULONG)SearchPaths, &BaseAddress);
    v10 = v9;
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -1073741809 && (v3 & 0x20) != 0 && v4 )
      v10 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, (ULONG)SearchPaths, &BaseAddress);
    RtlReleasePath(DllPath);
  }
  else
  {
    LoadFlags = 0;
    if ( (v3 & 1) != 0 )
    {
      v7 = 2;
      LoadFlags = 2;
    }
    if ( (v3 & 0x80u) != 0 )
    {
      v7 |= 0x800000u;
      LoadFlags = v7;
    }
    if ( (v3 & 4) != 0 )
    {
      v7 |= 4u;
      LoadFlags = v7;
    }
    if ( v3 < 0 )
      LoadFlags = v7 | 0x80000000;
    v10 = LdrLoadDll((PWSTR)(v3 & 0x7F08 | 1LL), &LoadFlags, &DestinationString, &BaseAddress);
  }
  if ( v10 >= 0 )
    return (HMODULE)BaseAddress;
  BaseSetLastNTError((unsigned int)v10);
  return 0LL;
}
