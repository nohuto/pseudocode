/*
 * XREFs of ?MapColumnToSCID@CStartMenuFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1805A5420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartMenuFolder::MapColumnToSCID(
        CStartMenuFolder *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((__int64)&off_1806AE9B0, 5u, a2, (__int64)a3);
}
