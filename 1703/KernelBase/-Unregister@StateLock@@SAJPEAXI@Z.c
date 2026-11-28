/*
 * XREFs of ?Unregister@StateLock@@SAJPEAXI@Z @ 0x1800060BC
 * Callers:
 *     UnregisterStateLock @ 0x180006080 (UnregisterStateLock.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180020864 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x18007226C (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x180072FE8 (-Acquire@StateLock@@QEAAJII@Z.c)
 */

__int64 __fastcall StateLock::Unregister(void *a1, unsigned int a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // r8d
  PVOID *v5; // rdi
  unsigned int v6; // eax
  char *v7; // rcx
  char *v9; // rcx
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  v3 = StateLock::Create(a1, (struct _HSTATE_LOCK **)&P);
  if ( !v3 )
  {
    v4 = a2;
    v5 = (PVOID *)P;
    v6 = StateLock::Acquire((StateLock *)P, 3u, v4);
    v3 = v6;
    if ( v6 )
    {
      if ( v6 == 2 )
        v3 = 0;
    }
    else
    {
      v9 = (char *)v5[1];
      if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v9);
      v5[1] = 0LL;
      v3 = 0;
    }
    if ( v5 )
    {
      v7 = (char *)v5[1];
      if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v7);
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(*v5);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    }
  }
  return v3;
}
