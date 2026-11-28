/*
 * XREFs of ?IsValid@CHANGEREGISTER@@QEBAHXZ @ 0x18006C450
 * Callers:
 *     ?_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18006C304 (-_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1801007C0 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 * Callees:
 *     IDListContainerIsConsistent @ 0x18006C4AC (IDListContainerIsConsistent.c)
 */

__int64 __fastcall CHANGEREGISTER::IsValid(CHANGEREGISTER *this)
{
  unsigned int v1; // edx
  unsigned int v2; // ebx

  if ( *(_DWORD *)this == -558899537 && *((_DWORD *)this + 2) == 48 && (v1 = *((_DWORD *)this + 1), v1 >= 0x30) )
  {
    v2 = 0;
    if ( !*((_DWORD *)this + 9) )
      return 1;
    if ( *((_DWORD *)this + 9) == 48 && v1 > 0x30 && IDListContainerIsConsistent((LPCITEMIDLIST)this + 16, v1 - 48) )
      return 1;
  }
  else
  {
    return 0;
  }
  return v2;
}
