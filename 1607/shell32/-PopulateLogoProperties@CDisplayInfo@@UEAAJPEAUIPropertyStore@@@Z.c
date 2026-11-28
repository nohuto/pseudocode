/*
 * XREFs of ?PopulateLogoProperties@CDisplayInfo@@UEAAJPEAUIPropertyStore@@@Z @ 0x18056D360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayInfo::PopulateLogoProperties(CDisplayInfo *this, struct IPropertyStore *a2)
{
  return CCacheTile::PopulateLogoProperties(*((CCacheTile **)this + 2), *((char **)this + 3), a2);
}
