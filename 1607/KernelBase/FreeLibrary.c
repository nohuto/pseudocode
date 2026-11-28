/*
 * XREFs of FreeLibrary @ 0x180017BF0
 * Callers:
 *     GetFileVersionInfoExW @ 0x180016420 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180016670 (GetFileVersionInfoSizeExW.c)
 *     ConvertTimeZoneMuiString @ 0x18001793C (ConvertTimeZoneMuiString.c)
 *     LoadStringByReference @ 0x1800182B0 (LoadStringByReference.c)
 *     CreateSortVersionDllTableEntry @ 0x18001FB1C (CreateSortVersionDllTableEntry.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180021800 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     UnhandledExceptionFilter @ 0x18005BC30 (UnhandledExceptionFilter.c)
 *     DefineDosDeviceW @ 0x180072800 (DefineDosDeviceW.c)
 *     DestroyCPHashNode @ 0x1800A9950 (DestroyCPHashNode.c)
 *     LoadCodePageAsDLL @ 0x1800A9BA0 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800AB3B0 (GetFileMUIInfo.c)
 *     NlsProcessDestroy @ 0x1800AC40C (NlsProcessDestroy.c)
 *     CleanupSortVersionDllTableEntry @ 0x1800ADB04 (CleanupSortVersionDllTableEntry.c)
 *     BaseSetDnsDomain @ 0x1800CA5B8 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x1800CA688 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x1800CAB0C (BaseValidateFQDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180030520 (CloseHandle.c)
 */

BOOL __stdcall FreeLibrary(HMODULE hLibModule)
{
  NTSTATUS v2; // eax
  void *v4; // rsi
  struct _TEB *v5; // rdi
  USHORT SameTebFlags; // bx
  unsigned int v7; // eax
  HMODULE *v8; // rcx
  __int64 v9; // rbx
  _QWORD *v10; // rax

  if ( ((unsigned __int8)hLibModule & 3) != 0 )
  {
    v4 = (void *)((unsigned __int64)hLibModule & 0xFFFFFFFFFFFFFFFCuLL);
    if ( RtlImageNtHeader((PVOID)((unsigned __int64)hLibModule & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      LdrRemoveLoadAsDataTable(hLibModule, 0LL, 0LL, 0);
      RtlAcquireSRWLockExclusive(&BaseDataFileHandleTableLock);
      if ( BaseDataFileHandleTable )
      {
        v7 = 0;
        if ( BaseDataFileHandleTableElementCount )
        {
          v8 = (HMODULE *)BaseDataFileHandleTable;
          while ( *v8 != hLibModule )
          {
            ++v7;
            v8 += 2;
            if ( v7 >= BaseDataFileHandleTableElementCount )
              goto LABEL_7;
          }
          v9 = 2LL * v7;
          CloseHandle(*((HANDLE *)BaseDataFileHandleTable + 2 * v7 + 1));
          v10 = BaseDataFileHandleTable;
          *((_QWORD *)BaseDataFileHandleTable + v9) = 0LL;
          v10[v9 + 1] = 0LL;
        }
      }
LABEL_7:
      RtlReleaseSRWLockExclusive(&BaseDataFileHandleTableLock);
      LdrUnloadAlternateResourceModule(hLibModule);
      v5 = NtCurrentTeb();
      SameTebFlags = v5->SameTebFlags;
      v5->SameTebFlags = SameTebFlags | 0x80;
      v2 = NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v4);
      v5->SameTebFlags = SameTebFlags;
    }
    else
    {
      v2 = -1073741701;
    }
  }
  else
  {
    v2 = LdrUnloadDll(hLibModule);
  }
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v2);
  return 0;
}
