/*
 * XREFs of ?SuccessResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1803D86F4
 * Callers:
 *     ?CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z @ 0x1803D7284 (-CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SuccessResultFromWin32Handle(void *a1, void **a2)
{
  signed int LastError; // eax
  unsigned int v3; // ecx

  *a2 = a1;
  if ( a1 == (void *)-1LL )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    return (unsigned __int16)GetLastError() | 0x70000u;
  }
  return v3;
}
