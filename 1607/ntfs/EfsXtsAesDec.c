/*
 * XREFs of EfsXtsAesDec @ 0x1C00517D0
 * Callers:
 *     <none>
 * Callees:
 *     XboxCryptoXtsAesDecrypt_0 @ 0x1C0001028 (XboxCryptoXtsAesDecrypt_0.c)
 */

int __fastcall EfsXtsAesDec(__int64 a1, UCHAR *a2, __int64 *a3, __int64 a4, ULONG cbInput)
{
  bool v5; // zf
  int result; // eax
  ULONG v7; // [rsp+70h] [rbp+18h] BYREF
  __int64 v8; // [rsp+78h] [rbp+20h] BYREF

  v5 = *(_DWORD *)(a4 + 56) == 3;
  v8 = *a3;
  if ( !v5 )
    return BCryptDecrypt(*(BCRYPT_KEY_HANDLE *)(a4 + 64), a2, cbInput, 0LL, (PUCHAR)&v8, 8u, a2, cbInput, &v7, 0);
  result = XboxCryptoXtsAesDecrypt_0();
  if ( result < 0 )
    ExRaiseStatus(result);
  return result;
}
