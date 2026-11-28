/*
 * XREFs of EfsDecryptFek @ 0x1C01F18B0
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x1C01EE8A8 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     EfsWaitForServiceReady @ 0x1C01ECE10 (EfsWaitForServiceReady.c)
 *     EfsGetEfsStreamInfo @ 0x1C01ED960 (EfsGetEfsStreamInfo.c)
 *     EfspClipSpDecryptFek @ 0x1C01F1A8C (EfspClipSpDecryptFek.c)
 *     EfsDecryptFekClient @ 0x1C01F1DC4 (EfsDecryptFekClient.c)
 */

int __fastcall EfsDecryptFek(__int64 a1, __int64 a2, unsigned int a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  int v8; // edi
  int result; // eax
  int v11; // [rsp+40h] [rbp-28h] BYREF
  __int128 v12; // [rsp+48h] [rbp-20h] BYREF
  int v13; // [rsp+88h] [rbp+20h] BYREF

  v13 = 0;
  v11 = 0;
  v8 = a2;
  v12 = 0LL;
  if ( a4 == 3 )
  {
    result = EfsGetEfsStreamInfo(a2, a3, 8, &v12, 16);
    if ( result >= 0 )
      return EfspClipSpDecryptFek(DWORD2(v12), v12, a5, a6, (__int64)&v11, a1, (__int64)&v13, a7);
  }
  else
  {
    result = EfsWaitForServiceReady();
    if ( result >= 0 )
      return EfsDecryptFekClient(a3, v8, (unsigned int)&v11, a1, (__int64)&v13, a7);
  }
  return result;
}
