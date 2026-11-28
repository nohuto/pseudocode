/*
 * XREFs of ?IsValid@CHANGEREGISTER@@QEBAHXZ @ 0x1801006BC
 * Callers:
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800E6BCC (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180100570 (-_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     IDListContainerIsConsistent @ 0x18010070C (IDListContainerIsConsistent.c)
 */

BOOL __fastcall CHANGEREGISTER::IsValid(CHANGEREGISTER *this)
{
  unsigned int v1; // edx
  BOOL result; // eax

  if ( *(_DWORD *)this != -558899537 )
    return 0;
  if ( *((_DWORD *)this + 2) != 48 )
    return 0;
  v1 = *((_DWORD *)this + 1);
  if ( v1 < 0x30 )
    return 0;
  result = 1;
  if ( !*((_DWORD *)this + 9) )
    return result;
  if ( *((_DWORD *)this + 9) != 48 || v1 <= 0x30 )
    return 0;
  return IDListContainerIsConsistent((LPCITEMIDLIST)this + 16, v1 - 48);
}
