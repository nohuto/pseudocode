/*
 * XREFs of RemoveDllDirectory @ 0x1800C29B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall RemoveDllDirectory(DLL_DIRECTORY_COOKIE Cookie)
{
  int v1; // eax

  v1 = LdrRemoveDllDirectory(Cookie);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
