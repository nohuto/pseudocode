/*
 * XREFs of MIDL_user_free @ 0x1C0209B50
 * Callers:
 *     EfspPostCreate @ 0x1C0205938 (EfspPostCreate.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x1C0205E2C (EfspPostCreateImpersonateAndGetData.c)
 *     FreeKRpcMemory @ 0x1C020909C (FreeKRpcMemory.c)
 * Callees:
 *     <none>
 */

void __stdcall MIDL_user_free(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
