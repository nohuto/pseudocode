/*
 * XREFs of ?s_DestroyCallback@?$CHashTable@UAssocCapabilityEntry@@G@@CAXPEAEIPEAX@Z @ 0x1800145A0
 * Callers:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800A2138 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback(
        unsigned __int8 *a1,
        __int64 a2,
        void (__fastcall **a3)(void *))
{
  void *v3; // rcx

  v3 = *(void **)a1;
  if ( (char *)*a3 == (char *)HashTable_DeleteCB<AssocCapabilityEntry> )
    HashTable_DeleteCB<AssocCapabilityEntry>(v3);
  else
    (*a3)(v3);
}
