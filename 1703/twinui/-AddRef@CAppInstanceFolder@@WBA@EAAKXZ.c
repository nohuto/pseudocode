/*
 * XREFs of ?AddRef@CAppInstanceFolder@@WBA@EAAKXZ @ 0x180133F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppInstanceFolder::AddRef(__int64 a1)
{
  return CachedFileUpdateActivator::AddRef((CachedFileUpdateActivator *)(a1 - 16));
}
