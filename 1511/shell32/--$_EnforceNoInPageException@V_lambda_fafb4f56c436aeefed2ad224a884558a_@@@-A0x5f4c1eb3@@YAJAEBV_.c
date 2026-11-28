/*
 * XREFs of ??$_EnforceNoInPageException@V_lambda_fafb4f56c436aeefed2ad224a884558a_@@@?A0x5f4c1eb3@@YAJAEBV_lambda_fafb4f56c436aeefed2ad224a884558a_@@@Z @ 0x180496944
 * Callers:
 *     ?SetMapFileSize@CFileChunkMapAccessChannel@@QEAAJPEAX_K@Z @ 0x180497B60 (-SetMapFileSize@CFileChunkMapAccessChannel@@QEAAJPEAX_K@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall `anonymous namespace'::_EnforceNoInPageException<_lambda_fafb4f56c436aeefed2ad224a884558a_>(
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
