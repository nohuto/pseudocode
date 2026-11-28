/*
 * XREFs of GenerateDirEfs @ 0x1C02090B0
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x1C0205E2C (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     EfspConstructNewPfileHeader @ 0x1C0051984 (EfspConstructNewPfileHeader.c)
 *     EfsWaitForServiceReady @ 0x1C0203F64 (EfsWaitForServiceReady.c)
 *     EfsGenerateDirEfsClient @ 0x1C0209674 (EfsGenerateDirEfsClient.c)
 */

NTSTATUS __fastcall GenerateDirEfs(UUID *a1, unsigned int a2, int a3, int a4, UUID **a5)
{
  NTSTATUS result; // eax
  unsigned int v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0;
  if ( a3 == 3 )
    return EfspConstructNewPfileHeader(a1, a2, a4, 0LL, 0LL, a5, &v8);
  result = EfsWaitForServiceReady();
  if ( result >= 0 )
    return EfsGenerateDirEfsClient(a2, a1, &v8, a5);
  return result;
}
