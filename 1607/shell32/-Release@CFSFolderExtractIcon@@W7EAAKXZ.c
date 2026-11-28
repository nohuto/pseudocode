/*
 * XREFs of ?Release@CFSFolderExtractIcon@@W7EAAKXZ @ 0x1801BD660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolderExtractIcon::Release(__int64 a1)
{
  return CExtractIcon::Release((CExtractIconBase *)(a1 - 8));
}
