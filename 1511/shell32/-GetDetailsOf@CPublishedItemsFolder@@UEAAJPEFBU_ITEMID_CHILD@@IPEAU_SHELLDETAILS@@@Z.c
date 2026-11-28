/*
 * XREFs of ?GetDetailsOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803B8CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ @ 0x1803BAAAC (-_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ.c)
 *     DetailsOfFromDetailsEx @ 0x1804FA5E0 (DetailsOfFromDetailsEx.c)
 *     GetDetailsOfFromPropertyDescriptionList @ 0x1804FB5F8 (GetDetailsOfFromPropertyDescriptionList.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetDetailsOf(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  char *v4; // r14
  __int64 result; // rax

  v4 = (char *)(this - 80);
  result = CPublishedItemsFolder::_EnsureMetadataList((CPublishedItemsFolder *)(this - 80));
  if ( (int)result >= 0 )
  {
    if ( a2 )
      return DetailsOfFromDetailsEx(this & -(__int64)(v4 != 0LL), a2, a3, a4);
    else
      return GetDetailsOfFromPropertyDescriptionList(*(_QWORD *)(this + 152), a3, a4);
  }
  return result;
}
