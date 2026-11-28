/*
 * XREFs of FreeKRpcMemory @ 0x1C020909C
 * Callers:
 *     EfsDecryptFek @ 0x1C0208E78 (EfsDecryptFek.c)
 * Callees:
 *     MIDL_user_free @ 0x1C0209B50 (MIDL_user_free.c)
 */

void __fastcall FreeKRpcMemory(void *a1)
{
  if ( a1 )
    MIDL_user_free(a1);
}
