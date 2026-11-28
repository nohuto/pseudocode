/*
 * XREFs of LoadLibraryExW @ 0x18001C610
 * Callers:
 *     LoadPackagedLibrary @ 0x180003DC0 (LoadPackagedLibrary.c)
 *     LoadStringByReference @ 0x18000A770 (LoadStringByReference.c)
 *     GetFileVersionInfoExW @ 0x18000BF80 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18000C1D0 (GetFileVersionInfoSizeExW.c)
 *     ConvertTimeZoneMuiString @ 0x18000C828 (ConvertTimeZoneMuiString.c)
 *     BaseDllFormatMessage @ 0x180028124 (BaseDllFormatMessage.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180035F6C (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     CreateSortVersionDllTableEntry @ 0x180038044 (CreateSortVersionDllTableEntry.c)
 *     BaseSetDnsDomain @ 0x1800521D4 (BaseSetDnsDomain.c)
 *     BaseValidateFQDnsName @ 0x1800523D0 (BaseValidateFQDnsName.c)
 *     GetStringTableEntry @ 0x18005D250 (GetStringTableEntry.c)
 *     LoadLibraryExA @ 0x18005FAD0 (LoadLibraryExA.c)
 *     LoadLibraryW @ 0x180069470 (LoadLibraryW.c)
 *     DefineDosDeviceW @ 0x180070910 (DefineDosDeviceW.c)
 *     LoadCodePageAsDLL @ 0x1800AACE0 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800AC480 (GetFileMUIInfo.c)
 *     BaseSetDnsName @ 0x1800C8298 (BaseSetDnsName.c)
 * Callees:
 *     BasepLoadLibraryAsDataFileInternal @ 0x180017F40 (BasepLoadLibraryAsDataFileInternal.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

HMODULE __stdcall LoadLibraryExW(LPCWSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  __int16 v3; // bx
  DWORD v4; // edi
  NTSTATUS inited; // eax
  USHORT Length; // cx
  ULONG v7; // edx
  NTSTATUS v8; // eax
  int v9; // esi
  bool v11; // zf
  PWSTR DllPath; // [rsp+30h] [rbp-28h] BYREF
  PWSTR SearchPaths; // [rsp+38h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF
  ULONG LoadFlags; // [rsp+70h] [rbp+18h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp+30h] BYREF

  v3 = dwFlags;
  if ( !lpLibFileName || hFile || (dwFlags & 0xFFFFC000) != 0 )
  {
    BaseSetLastNTError(3221225485LL);
    return 0LL;
  }
  v4 = dwFlags & 0x42;
  if ( v4 == 66 )
    goto LABEL_27;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpLibFileName);
  if ( inited < 0 )
  {
    BaseSetLastNTError((unsigned int)inited);
    return 0LL;
  }
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_27;
  do
  {
    if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
      break;
    v11 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v11 );
  if ( !Length )
  {
LABEL_27:
    BaseSetLastNTError(3221225485LL);
    return 0LL;
  }
  v7 = 0;
  BaseAddress = 0LL;
  if ( (v3 & 0x62) != 0 )
  {
    v8 = LdrGetDllPath(DestinationString.Buffer, v3 & 0x3F08, &DllPath, &SearchPaths);
    if ( v8 < 0 )
    {
      BaseSetLastNTError((unsigned int)v8);
      return 0LL;
    }
    v9 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, (LARGE_INTEGER *)SearchPaths, v3, &BaseAddress);
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -1073741809 && (v3 & 0x20) != 0 && v4 )
      v9 = BasepLoadLibraryAsDataFileInternal(
             &DestinationString,
             DllPath,
             (LARGE_INTEGER *)SearchPaths,
             v3 & 0x42,
             &BaseAddress);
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
      LoadFlags = v7 | 4;
    v9 = LdrLoadDll((PWSTR)(v3 & 0x3F08 | 1LL), &LoadFlags, &DestinationString, &BaseAddress);
  }
  if ( v9 >= 0 )
    return (HMODULE)BaseAddress;
  BaseSetLastNTError((unsigned int)v9);
  return 0LL;
}
