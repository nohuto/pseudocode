/*
 * XREFs of EfsGenerateKey @ 0x1C02147A8
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x1C02114DC (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     EfspConstructNewPfileHeader @ 0x1C00521C8 (EfspConstructNewPfileHeader.c)
 *     EfsWaitForServiceReady @ 0x1C020EEAC (EfsWaitForServiceReady.c)
 *     EfsGenerateKeyClient @ 0x1C0215198 (EfsGenerateKeyClient.c)
 */

NTSTATUS __fastcall EfsGenerateKey(
        UUID *a1,
        unsigned int a2,
        int a3,
        int a4,
        char a5,
        __int64 a6,
        _QWORD *a7,
        UUID **a8)
{
  int v9; // edi
  NTSTATUS result; // eax
  int v11; // r8d
  _DWORD v12[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+18h] BYREF

  v13 = 0;
  v12[0] = 0;
  v9 = (int)a1;
  if ( a3 == 3 )
    return EfspConstructNewPfileHeader(a1, a2, a4, a7, (__int64)v12, a8, &v13);
  result = EfsWaitForServiceReady();
  if ( result >= 0 )
  {
    LOBYTE(v11) = a5;
    return EfsGenerateKeyClient(a2, v9, v11, a6, (__int64)v12, (__int64)a7, (__int64)&v13, (__int64)a8);
  }
  return result;
}
