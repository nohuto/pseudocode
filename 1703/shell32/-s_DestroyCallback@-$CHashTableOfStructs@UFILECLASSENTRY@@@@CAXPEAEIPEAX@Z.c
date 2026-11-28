/*
 * XREFs of ?s_DestroyCallback@?$CHashTableOfStructs@UFILECLASSENTRY@@@@CAXPEAEIPEAX@Z @ 0x1800443F0
 * Callers:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180043114 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback(
        unsigned __int8 *a1,
        __int64 a2,
        void (__fastcall **a3)(unsigned __int8 *))
{
  if ( (char *)*a3 == (char *)lambda_e718a0544dff81625095208958e3fed8_::_lambda_invoker_cdecl_ )
    lambda_e718a0544dff81625095208958e3fed8_::_lambda_invoker_cdecl_(a1);
  else
    (*a3)(a1);
}
