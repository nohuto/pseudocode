/*
 * XREFs of ?GetRestrictionIndexForShortcut@CAppEnumFilter@@UEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180183B20
 * Callers:
 *     <none>
 * Callees:
 *     ILIsParent @ 0x1800E13D0 (ILIsParent.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 *     ?_GetRestrictionPidl@CAppEnumFilter@@AEAAQEAU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180183BA8 (-_GetRestrictionPidl@CAppEnumFilter@@AEAAQEAU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 */

__int64 __fastcall CAppEnumFilter::GetRestrictionIndexForShortcut(CAppEnumFilter *this, LPCITEMIDLIST pidl2)
{
  unsigned int v2; // esi
  wchar_t **v3; // rdi
  unsigned int v4; // ebx
  const ITEMIDLIST *RestrictionPidl; // rax

  v2 = -1;
  v3 = &off_1805B4A70;
  v4 = 0;
  while ( 1 )
  {
    RestrictionPidl = (const ITEMIDLIST *)CAppEnumFilter::_GetRestrictionPidl(this, v4);
    if ( RestrictionPidl )
    {
      if ( *v3 ? ILIsEqual(pidl2, RestrictionPidl) : ILIsParent(RestrictionPidl, pidl2, 0) )
        break;
    }
    ++v4;
    v3 += 3;
    if ( v4 >= 3 )
      return v2;
  }
  return v4;
}
