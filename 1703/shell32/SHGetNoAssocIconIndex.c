/*
 * XREFs of SHGetNoAssocIconIndex @ 0x180245260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SHGetNoAssocIconIndex()
{
  return Shell_GetStockImageIndex(SIID_DOCNOASSOC);
}
