/*
 * XREFs of ?IsProcessLowIL@@YAJPEAX@Z @ 0x180072858
 * Callers:
 *     ?IsPIDLowIL@@YAJK@Z @ 0x180018F7C (-IsPIDLowIL@@YAJK@Z.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x180072830 (-IsLowMICProcess@@YAHXZ.c)
 * Callees:
 *     GetTokenIL @ 0x1800728C0 (GetTokenIL.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall IsProcessLowIL(void *a1)
{
  unsigned int v1; // edi
  __int64 v2; // rcx
  int TokenIL; // ebx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  v5 = 0;
  if ( OpenProcessToken(a1, 8u, &TokenHandle) || (TokenIL = ResultFromKnownLastError(v2), TokenIL >= 0) )
  {
    TokenIL = GetTokenIL(TokenHandle, &v5);
    CloseHandle(TokenHandle);
    v1 = v5;
  }
  if ( TokenIL >= 0 )
    return v1 >= 0x2000;
  return (unsigned int)TokenIL;
}
