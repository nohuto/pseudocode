/*
 * XREFs of StmDeinitialize @ 0x1800BEBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall StmDeinitialize(__int64 a1)
{
  StmpFreeChunks(a1);
}
