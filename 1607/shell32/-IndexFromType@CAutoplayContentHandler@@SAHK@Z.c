/*
 * XREFs of ?IndexFromType@CAutoplayContentHandler@@SAHK@Z @ 0x180373534
 * Callers:
 *     ?Initialize@CAutoplayContentHandler@@UEAAJKPEBG@Z @ 0x180373580 (-Initialize@CAutoplayContentHandler@@UEAAJKPEBG@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1803761FC (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayContentHandler::IndexFromType(int a1)
{
  int v1; // edx
  __int64 result; // rax
  unsigned int v3; // r9d
  __int64 v4; // r8
  int v5; // ecx

  v1 = a1;
  result = 0xFFFFFFFFLL;
  if ( (a1 & 0x100) != 0 )
    v1 = 256;
  v3 = 0;
  v4 = 0LL;
  v5 = 1;
  do
  {
    if ( v1 == v5 )
      result = v3;
    ++v4;
    ++v3;
    v5 = *((_DWORD *)&unk_1805D6D70 + 10 * v4);
  }
  while ( v5 );
  return result;
}
