/*
 * XREFs of ?ResultFromHeapFree@@YAJPEAX@Z @ 0x18000F19C
 * Callers:
 *     ?RegQueryStringExpand@@YAJPEAUHKEY__@@PEBGPEAG_K@Z @ 0x18000E198 (-RegQueryStringExpand@@YAJPEAUHKEY__@@PEBGPEAG_K@Z.c)
 *     ?RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z @ 0x18000EA88 (-RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z @ 0x18000F42C (-GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18001A6BC (-ResultFromKnownLastError@@YAJXZ.c)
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
