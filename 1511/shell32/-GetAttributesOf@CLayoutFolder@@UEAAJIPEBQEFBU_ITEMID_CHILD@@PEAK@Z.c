/*
 * XREFs of ?GetAttributesOf@CLayoutFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802FF4E0
 * Callers:
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802FFC50 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutFolder::GetAttributesOf(
        CLayoutFolder *this,
        __int64 a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  unsigned int v4; // ecx

  v4 = *a4;
  if ( !(_DWORD)a2 || !a3 )
    return 2147942487LL;
  a2 = (unsigned int)a2;
  do
  {
    v4 &= *a4 & 0x20000000;
    --a2;
  }
  while ( a2 );
  *a4 = v4;
  return 0LL;
}
