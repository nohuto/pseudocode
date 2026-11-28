/*
 * XREFs of GenerateDirEfs @ 0x1C021485C
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x1C02114DC (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     EfspConstructNewPfileHeader @ 0x1C00521C8 (EfspConstructNewPfileHeader.c)
 *     EfsWaitForServiceReady @ 0x1C020EEAC (EfsWaitForServiceReady.c)
 *     EfsGenerateDirEfsClient @ 0x1C0215028 (EfsGenerateDirEfsClient.c)
 */

NTSTATUS __fastcall GenerateDirEfs(UUID *a1, unsigned int a2, int a3, int a4, __int64 a5, UUID **a6)
{
  int v7; // edi
  NTSTATUS result; // eax
  unsigned int v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = 0;
  v7 = (int)a1;
  if ( a3 == 3 )
    return EfspConstructNewPfileHeader(a1, a2, a4, 0LL, 0LL, a6, &v9);
  result = EfsWaitForServiceReady();
  if ( result >= 0 )
    return EfsGenerateDirEfsClient(a2, v7, a5, (unsigned int)&v9, (__int64)a6);
  return result;
}
