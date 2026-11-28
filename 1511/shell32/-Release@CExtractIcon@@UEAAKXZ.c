/*
 * XREFs of ?Release@CExtractIcon@@UEAAKXZ @ 0x1800C8EE0
 * Callers:
 *     ?Release@CFSFolderExtractIcon@@W7EAAKXZ @ 0x180177500 (-Release@CFSFolderExtractIcon@@W7EAAKXZ.c)
 *     ?Release@CFSFolderExtractIcon@@WBI@EAAKXZ @ 0x180177510 (-Release@CFSFolderExtractIcon@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CExtractIcon::Release(CExtractIcon *this)
{
  return CExtractIconBase::Release(this);
}
