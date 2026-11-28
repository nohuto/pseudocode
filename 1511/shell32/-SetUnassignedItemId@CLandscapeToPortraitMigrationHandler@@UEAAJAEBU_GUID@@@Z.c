/*
 * XREFs of ?SetUnassignedItemId@CLandscapeToPortraitMigrationHandler@@UEAAJAEBU_GUID@@@Z @ 0x1805C2D40
 * Callers:
 *     <none>
 * Callees:
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 */

__int64 __fastcall CLandscapeToPortraitMigrationHandler::SetUnassignedItemId(
        CLandscapeToPortraitMigrationHandler *this,
        const struct _GUID *a2)
{
  return memcmp_0(a2, &GUID_NULL, 0x10uLL) != 0 ? 0x80070057 : 0;
}
