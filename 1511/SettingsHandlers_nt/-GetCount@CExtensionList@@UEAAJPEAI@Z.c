/*
 * XREFs of ?GetCount@CExtensionList@@UEAAJPEAI@Z @ 0x180016A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtensionList::GetCount(CExtensionList *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 6);
  return 0LL;
}
