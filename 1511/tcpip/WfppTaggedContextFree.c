/*
 * XREFs of WfppTaggedContextFree @ 0x1C0077010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WfppTaggedContextFree(__int64 a1, char a2)
{
  return FwppNetBufferListEventNotify(a1, 0LL, (unsigned int)(a2 != 0) + 4);
}
