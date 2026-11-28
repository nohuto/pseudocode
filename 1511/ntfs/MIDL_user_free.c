/*
 * XREFs of MIDL_user_free @ 0x1C01F2410
 * Callers:
 *     EfspPostCreate @ 0x1C01EE5B0 (EfspPostCreate.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x1C01EE8A8 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     <none>
 */

void __stdcall MIDL_user_free(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
