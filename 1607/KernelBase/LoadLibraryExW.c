/*
 * XREFs of LoadLibraryExW @ 0x18002F120
 * Callers:
 *     LoadPackagedLibrary @ 0x180005140 (LoadPackagedLibrary.c)
 *     GetFileVersionInfoExW @ 0x180016420 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180016670 (GetFileVersionInfoSizeExW.c)
 *     ConvertTimeZoneMuiString @ 0x18001793C (ConvertTimeZoneMuiString.c)
 *     LoadStringByReference @ 0x1800182B0 (LoadStringByReference.c)
 *     CreateSortVersionDllTableEntry @ 0x18001FB1C (CreateSortVersionDllTableEntry.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180021800 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     LoadLibraryExA @ 0x180027E10 (LoadLibraryExA.c)
 *     BaseDllFormatMessage @ 0x1800322B4 (BaseDllFormatMessage.c)
 *     GetStringTableEntry @ 0x180041060 (GetStringTableEntry.c)
 *     UnhandledExceptionFilter @ 0x18005BC30 (UnhandledExceptionFilter.c)
 *     LoadLibraryW @ 0x18006CE30 (LoadLibraryW.c)
 *     DefineDosDeviceW @ 0x180072800 (DefineDosDeviceW.c)
 *     ?GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ @ 0x1800A2EF4 (-GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ.c)
 *     LoadCodePageAsDLL @ 0x1800A9BA0 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800AB3B0 (GetFileMUIInfo.c)
 *     BaseSetDnsDomain @ 0x1800CA5B8 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x1800CA688 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x1800CAB0C (BaseValidateFQDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x180031050 (BasepLoadLibraryAsDataFileInternal.c)
 */

HMODULE __stdcall LoadLibraryExW(LPCWSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  __int16 v3; // bx
  DWORD v4; // edi
  NTSTATUS inited; // eax
  USHORT Length; // cx
  ULONG v7; // ecx
  NTSTATUS v8; // eax
  NTSTATUS v9; // esi
  bool v11; // zf
  PWSTR DllPath; // [rsp+30h] [rbp-28h] BYREF
  PWSTR SearchPaths; // [rsp+38h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF
  ULONG LoadFlags; // [rsp+70h] [rbp+18h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp+30h] BYREF

  v3 = dwFlags;
  if ( !lpLibFileName || hFile || (dwFlags & 0xFFFF8000) != 0 )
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
    v8 = LdrGetDllPath(DestinationString.Buffer, v3 & 0x7F08, &DllPath, &SearchPaths);
    if ( v8 < 0 )
    {
      BaseSetLastNTError((unsigned int)v8);
      return 0LL;
    }
    v9 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, SearchPaths, &BaseAddress);
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -1073741809 && (v3 & 0x20) != 0 && v4 )
      v9 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, SearchPaths, &BaseAddress);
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
    v9 = LdrLoadDll((PWSTR)(v3 & 0x7F08 | 1LL), &LoadFlags, &DestinationString, &BaseAddress);
  }
  if ( v9 >= 0 )
    return (HMODULE)BaseAddress;
  BaseSetLastNTError((unsigned int)v9);
  return 0LL;
}
