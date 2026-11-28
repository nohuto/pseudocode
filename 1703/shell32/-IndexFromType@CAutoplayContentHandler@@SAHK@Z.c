/*
 * XREFs of ?IndexFromType@CAutoplayContentHandler@@SAHK@Z @ 0x1802DDD4C
 * Callers:
 *     ?Initialize@CAutoplayContentHandler@@UEAAJKPEBG@Z @ 0x1802DDD90 (-Initialize@CAutoplayContentHandler@@UEAAJKPEBG@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1802E0A6C (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayContentHandler::IndexFromType(int a1)
{
  __int64 result; // rax
  int v2; // edx
  unsigned int v3; // r9d
  __int64 v4; // r8
  int v5; // ecx

  result = 0xFFFFFFFFLL;
  v2 = 256;
  if ( (a1 & 0x100) == 0 )
    v2 = a1;
  v3 = 0;
  v4 = 0LL;
  v5 = 1;
  do
  {
    if ( v2 == v5 )
      result = v3;
    ++v4;
    ++v3;
    v5 = *((_DWORD *)&unk_18052A3C0 + 10 * v4);
  }
  while ( v5 );
  return result;
}
