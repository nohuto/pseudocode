/*
 * XREFs of ?IsProcessLowIL@@YAJPEAX@Z @ 0x1801A7E38
 * Callers:
 *     ?IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ @ 0x1801A7DC4 (-IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     GetTokenIL @ 0x180475CF8 (GetTokenIL.c)
 */

__int64 __fastcall IsProcessLowIL(void *hProcess)
{
  unsigned int v1; // edi
  int TokenIL; // ebx
  unsigned int smrid; // [rsp+38h] [rbp+10h] BYREF
  void *TokenHandle; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  smrid = 0;
  if ( OpenProcessToken(hProcess, 8u, &TokenHandle) || (TokenIL = ResultFromKnownLastError(), TokenIL >= 0) )
  {
    TokenIL = GetTokenIL(TokenHandle, &smrid);
    CloseHandle(TokenHandle);
    v1 = smrid;
  }
  if ( TokenIL >= 0 )
    return v1 >= 0x2000;
  return (unsigned int)TokenIL;
}
