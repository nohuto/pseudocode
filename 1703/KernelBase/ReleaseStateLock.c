/*
 * XREFs of ReleaseStateLock @ 0x1800760B0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 */

__int64 __fastcall ReleaseStateLock(__int64 a1)
{
  unsigned int v2; // edi
  char *v3; // rcx
  ULONG v4; // ebx

  v2 = 1;
  if ( a1 )
  {
    v3 = *(char **)(a1 + 8);
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v3);
    *(_QWORD *)(a1 + 8) = 0LL;
    v4 = 0;
  }
  else
  {
    v4 = 6;
    v2 = 0;
    Logging::LogApiSetError(L"ReleaseStateLock", 6);
  }
  RtlSetLastWin32Error(v4);
  return v2;
}
