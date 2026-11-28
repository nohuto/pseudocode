/*
 * XREFs of _anonymous_namespace_::_EnforceNoInPageException__lambda_e3a733ff760cba08a7930595f38a358c___ @ 0x18049F868
 * Callers:
 *     ?SetMapFileSize@CFileChunkMapAccessChannel@@QEAAJPEAX_K@Z @ 0x1804A0B60 (-SetMapFileSize@CFileChunkMapAccessChannel@@QEAAJPEAX_K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall anonymous_namespace_::_EnforceNoInPageException__lambda_e3a733ff760cba08a7930595f38a358c___(
        __int64 a1)
{
  signed int Error; // ecx

  if ( SetFilePointerEx(**(HANDLE **)(a1 + 8), **(LARGE_INTEGER **)a1, 0LL, 0) )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    if ( SetEndOfFile(**(HANDLE **)(a1 + 8)) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    if ( Error >= 0 )
      ++*(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL);
  }
  return (unsigned int)Error;
}
