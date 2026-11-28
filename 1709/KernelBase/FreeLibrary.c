/*
 * XREFs of FreeLibrary @ 0x180026CA0
 * Callers:
 *     CleanupSortVersionDllTableEntry @ 0x180008694 (CleanupSortVersionDllTableEntry.c)
 *     ConvertTimeZoneMuiString @ 0x180024700 (ConvertTimeZoneMuiString.c)
 *     GetFileVersionInfoExW @ 0x180025080 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180025740 (GetFileVersionInfoSizeExW.c)
 *     LoadStringByReference @ 0x180025F70 (LoadStringByReference.c)
 *     CreateSortVersionDllTableEntry @ 0x18002B350 (CreateSortVersionDllTableEntry.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18004F464 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     DefineDosDeviceW @ 0x18007BE60 (DefineDosDeviceW.c)
 *     DestroyCPHashNode @ 0x1800BEA34 (DestroyCPHashNode.c)
 *     LoadCodePageAsDLL @ 0x1800BEC74 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800C0590 (GetFileMUIInfo.c)
 *     NlsProcessDestroy @ 0x1800C1DCC (NlsProcessDestroy.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800D9C14 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     UnhandledExceptionFilter @ 0x1800E8CB0 (UnhandledExceptionFilter.c)
 *     BaseSetDnsDomain @ 0x1800E93C8 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x1800E9500 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x1800E99F8 (BaseValidateFQDnsName.c)
 * Callees:
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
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
