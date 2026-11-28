/*
 * XREFs of ?DestroyElement@CFSFolder@@UEAAJPEBG@Z @ 0x18041EF40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Delete@CFSFolder@@IEAAJPEBG@Z @ 0x18042572C (-_Delete@CFSFolder@@IEAAJPEBG@Z.c)
 *     ?_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z @ 0x180429400 (-_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z.c)
 */

int __fastcall CFSFolder::DestroyElement(CFSFolder *this, const unsigned __int16 *a2, __int64 a3, unsigned int a4)
{
  int result; // eax
  CFSFolder *v5; // rcx
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !a2 )
    return -2147286953;
  result = CFSFolder::_GetPathForItemName((CFSFolder *)((char *)this - 80), a2, v6, a4);
  if ( result >= 0 )
    return CFSFolder::_Delete(v5, v6);
  return result;
}
