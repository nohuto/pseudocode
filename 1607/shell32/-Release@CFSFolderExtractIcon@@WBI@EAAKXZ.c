/*
 * XREFs of ?Release@CFSFolderExtractIcon@@WBI@EAAKXZ @ 0x1801BD670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolderExtractIcon::Release(__int64 a1)
{
  return CExtractIcon::Release((CExtractIconBase *)(a1 - 24));
}
