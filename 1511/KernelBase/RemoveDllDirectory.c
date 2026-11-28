/*
 * XREFs of RemoveDllDirectory @ 0x1800C1540
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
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
