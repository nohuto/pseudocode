/*
 * XREFs of ?IndexFromType@CAutoplayContentHandler@@SAHK@Z @ 0x180303344
 * Callers:
 *     ?Initialize@CAutoplayContentHandler@@UEAAJKPEBG@Z @ 0x180303390 (-Initialize@CAutoplayContentHandler@@UEAAJKPEBG@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18030643C (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayContentHandler::IndexFromType(int a1)
{
  int v1; // r8d
  unsigned int v2; // edx
  unsigned int v3; // r9d
  __int64 v4; // rax
  int v5; // ecx

  v1 = a1;
  v2 = -1;
  if ( (a1 & 0x100) != 0 )
    v1 = 256;
  v3 = 0;
  v4 = 0LL;
  v5 = 1;
  do
  {
    if ( v1 == v5 )
      v2 = v3;
    ++v4;
    ++v3;
    v5 = *((_DWORD *)&unk_180687950 + 10 * v4);
  }
  while ( v5 );
  return v2;
}
