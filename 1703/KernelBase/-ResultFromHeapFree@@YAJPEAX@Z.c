/*
 * XREFs of ?ResultFromHeapFree@@YAJPEAX@Z @ 0x18001F358
 * Callers:
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z @ 0x18001F148 (-GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z.c)
 *     ?RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z @ 0x18001FAD0 (-RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z.c)
 *     ?RegQueryStringExpand@@YAJPEAUHKEY__@@PEBGPEAG_K@Z @ 0x18001FC7C (-RegQueryStringExpand@@YAJPEAUHKEY__@@PEBGPEAG_K@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180009860 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall ResultFromHeapFree(PVOID P)
{
  unsigned int v1; // ebx
  int v2; // eax

  v1 = 0;
  if ( P )
  {
    LOBYTE(v2) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( !v2 )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v1;
}
