/*
 * XREFs of ?s_DestroyCallback@?$CHashTableOfStructs@UFILECLASSENTRY@@@@CAXPEAEIPEAX@Z @ 0x1800C0250
 * Callers:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800BFE28 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 * Callees:
 *     sub_1800C0290 @ 0x1800C0290 (sub_1800C0290.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback(
        unsigned __int8 *a1,
        __int64 a2,
        void (__fastcall **a3)(unsigned __int8 *))
{
  if ( (char *)*a3 == (char *)sub_1800C0290 )
    sub_1800C0290();
  else
    (*a3)(a1);
}
