/*
 * XREFs of PplpFreeOneLookasideList @ 0x1C019ECA4
 * Callers:
 *     PplCreateLookasideList @ 0x1C009D198 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C019EC10 (PplDestroyLookasideList.c)
 * Callees:
 *     <none>
 */

void __fastcall PplpFreeOneLookasideList(__int64 a1, ULONG a2)
{
  if ( *(_BYTE *)(a1 + 112) )
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)a1);
  ExFreePoolWithTag((PVOID)a1, a2);
}
