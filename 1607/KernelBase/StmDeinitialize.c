/*
 * XREFs of StmDeinitialize @ 0x1800BF130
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
