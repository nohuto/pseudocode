/*
 * XREFs of ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800786C8
 * Callers:
 *     AppXPreCreationExtension @ 0x1800564E0 (AppXPreCreationExtension.c)
 *     AppXReleaseAppXContext @ 0x1800786A0 (AppXReleaseAppXContext.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800D9D90 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall CreateProcessExtensions::ReleaseAppXContext(PVOID P)
{
  __int64 v2; // rdi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rdx
  void *v9; // rcx
  void *v10; // rcx

  if ( P && _InterlockedExchangeAdd((volatile signed __int32 *)P + 14, 0xFFFFFFFF) == 1 )
  {
    v2 = *((_QWORD *)P + 1);
    if ( v2 )
    {
      if ( *(_QWORD *)v2 )
        Common::GlobalHeap::Free(*(PVOID *)v2);
      v3 = *(void **)(v2 + 8);
      if ( v3 )
        Common::GlobalHeap::Free(v3);
      Common::GlobalHeap::Free((PVOID)v2);
    }
    v4 = (void *)*((_QWORD *)P + 2);
    if ( v4 )
      Common::GlobalHeap::Free(v4);
    v5 = (void *)*((_QWORD *)P + 3);
    if ( v5 )
      Common::GlobalHeap::Free(v5);
    v6 = (void *)*((_QWORD *)P + 4);
    if ( v6 )
      Common::GlobalHeap::Free(v6);
    v7 = (void *)*((_QWORD *)P + 8);
    if ( v7 )
    {
      NtClose(v7);
      *((_QWORD *)P + 8) = 0LL;
    }
    v8 = (void *)*((_QWORD *)P + 9);
    if ( v8 )
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v8);
      *((_QWORD *)P + 9) = 0LL;
    }
    v9 = (void *)*((_QWORD *)P + 5);
    if ( v9 )
      CloseHandle(v9);
    v10 = (void *)*((_QWORD *)P + 6);
    if ( v10 )
      CloseHandle(v10);
    Common::GlobalHeap::Free(P);
  }
}
