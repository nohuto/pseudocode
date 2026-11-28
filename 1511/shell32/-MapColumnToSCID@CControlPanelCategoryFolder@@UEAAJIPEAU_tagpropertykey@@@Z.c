/*
 * XREFs of ?MapColumnToSCID@CControlPanelCategoryFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180107940
 * Callers:
 *     CompareIDsImpl @ 0x18000648C (CompareIDsImpl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelCategoryFolder::MapColumnToSCID(
        CControlPanelCategoryFolder *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((__int64)&off_1806157D0, 1u, a2, (__int64)a3);
}
