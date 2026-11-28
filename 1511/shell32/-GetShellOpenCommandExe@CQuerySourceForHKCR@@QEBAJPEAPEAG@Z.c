/*
 * XREFs of ?GetShellOpenCommandExe@CQuerySourceForHKCR@@QEBAJPEAPEAG@Z @ 0x1800DE50C
 * Callers:
 *     HashAssociationForVersion @ 0x1800E10FC (HashAssociationForVersion.c)
 *     HashAssociationWin10 @ 0x18052B424 (HashAssociationWin10.c)
 * Callees:
 *     ?_GetExeFromQuerySource@@YAJPEAUIQuerySource@@PEAPEAG@Z @ 0x1800DE5D4 (-_GetExeFromQuerySource@@YAJPEAUIQuerySource@@PEAPEAG@Z.c)
 */

__int64 __fastcall CQuerySourceForHKCR::GetShellOpenCommandExe(struct IQuerySource **this, unsigned __int16 **a2)
{
  struct IQuerySource *v3; // rcx
  unsigned __int16 **v4; // rbx
  __int64 result; // rax

  *a2 = 0LL;
  v3 = *this;
  v4 = a2;
  if ( v3 )
    return _GetExeFromQuerySource(v3, a2);
  result = _GetExeFromQuerySource(this[1], a2);
  if ( (_DWORD)result == -2147024894 )
  {
    v3 = this[2];
    a2 = v4;
    return _GetExeFromQuerySource(v3, a2);
  }
  return result;
}
