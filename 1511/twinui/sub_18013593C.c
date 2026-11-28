/*
 * XREFs of sub_18013593C @ 0x18013593C
 * Callers:
 *     sub_1801E4E94 @ 0x1801E4E94 (sub_1801E4E94.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_18013593C(REGHANDLE *a1)
{
  REGHANDLE v2; // rcx
  ULONG result; // eax

  v2 = *a1;
  if ( !v2 )
    return 0;
  result = EventUnregister(v2);
  *a1 = 0LL;
  return result;
}
