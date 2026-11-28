/*
 * XREFs of CloseStateLock @ 0x180072F80
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180020864 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 */

__int64 __fastcall CloseStateLock(PVOID *P)
{
  unsigned int v2; // edi
  char *v3; // rcx
  ULONG v4; // ebx

  v2 = 1;
  if ( P )
  {
    v3 = (char *)P[1];
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v3);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(*P);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v4 = 0;
  }
  else
  {
    v4 = 6;
    v2 = 0;
    Logging::LogApiSetError(L"CloseStateLock", 6);
  }
  RtlSetLastWin32Error(v4);
  return v2;
}
