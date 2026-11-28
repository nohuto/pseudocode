/*
 * XREFs of ?DestroyElement@CFSFolder@@UEAAJPEBG@Z @ 0x180439E20
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z @ 0x18016EEBC (-_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_Delete@CFSFolder@@IEAAJPEBG@Z @ 0x18043E41C (-_Delete@CFSFolder@@IEAAJPEBG@Z.c)
 */

int __fastcall CFSFolder::DestroyElement(CFSFolder *this, const unsigned __int16 *a2)
{
  int result; // eax
  CFSFolder *v3; // rcx
  unsigned __int16 v4[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !a2 )
    return -2147286953;
  result = CFSFolder::_GetPathForItemName((CFSFolder *)((char *)this - 80), a2, v4);
  if ( result >= 0 )
    return CFSFolder::_Delete(v3, v4);
  return result;
}
