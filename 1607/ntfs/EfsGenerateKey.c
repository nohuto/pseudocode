/*
 * XREFs of EfsGenerateKey @ 0x1C0208FF8
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x1C0205E2C (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     EfspConstructNewPfileHeader @ 0x1C0051984 (EfspConstructNewPfileHeader.c)
 *     EfsWaitForServiceReady @ 0x1C0203F64 (EfsWaitForServiceReady.c)
 *     EfsGenerateKeyClient @ 0x1C02097C0 (EfsGenerateKeyClient.c)
 */

NTSTATUS __fastcall EfsGenerateKey(UUID *a1, unsigned int a2, int a3, int a4, char a5, _QWORD *a6, UUID **a7)
{
  int v8; // edi
  NTSTATUS result; // eax
  int v10; // r8d
  _DWORD v11[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = 0;
  v11[0] = 0;
  v8 = (int)a1;
  if ( a3 == 3 )
    return EfspConstructNewPfileHeader(a1, a2, a4, a6, (__int64)v11, a7, &v12);
  result = EfsWaitForServiceReady();
  if ( result >= 0 )
  {
    LOBYTE(v10) = a5;
    return EfsGenerateKeyClient(a2, v8, v10, (unsigned int)v11, (__int64)a6, (__int64)&v12, (__int64)a7);
  }
  return result;
}
