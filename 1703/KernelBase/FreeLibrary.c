/*
 * XREFs of FreeLibrary @ 0x180040840
 * Callers:
 *     UnhandledExceptionFilter @ 0x1800067C0 (UnhandledExceptionFilter.c)
 *     CleanupSortVersionDllTableEntry @ 0x18000782C (CleanupSortVersionDllTableEntry.c)
 *     LoadStringByReference @ 0x18000ACF0 (LoadStringByReference.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18001E300 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     CreateSortVersionDllTableEntry @ 0x180021860 (CreateSortVersionDllTableEntry.c)
 *     GetFileVersionInfoExW @ 0x180025700 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180025950 (GetFileVersionInfoSizeExW.c)
 *     ConvertTimeZoneMuiString @ 0x180040530 (ConvertTimeZoneMuiString.c)
 *     DefineDosDeviceW @ 0x180075620 (DefineDosDeviceW.c)
 *     DestroyCPHashNode @ 0x1800BBCF0 (DestroyCPHashNode.c)
 *     LoadCodePageAsDLL @ 0x1800BBF30 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800BD710 (GetFileMUIInfo.c)
 *     NlsProcessDestroy @ 0x1800BEF68 (NlsProcessDestroy.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800D0814 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     BaseSetDnsDomain @ 0x1800DF9F4 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x1800DFB2C (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x1800E0024 (BaseValidateFQDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 */

BOOL __stdcall FreeLibrary(HMODULE hLibModule)
{
  int v2; // eax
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
  BaseSetLastNTError(v2);
  return 0;
}
