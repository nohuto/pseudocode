/*
 * XREFs of EfsXtsAesDec @ 0x1C0052000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall EfsXtsAesDec(__int64 a1, UCHAR *a2, __int64 *a3, __int64 a4, ULONG cbInput)
{
  bool v5; // zf
  __int64 v6; // r10
  int result; // eax
  ULONG v8; // [rsp+70h] [rbp+18h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  v5 = *(_DWORD *)(a4 + 56) == 3;
  v6 = *a3;
  v9 = *a3;
  if ( !v5 )
    return BCryptDecrypt(*(BCRYPT_KEY_HANDLE *)(a4 + 64), a2, cbInput, 0LL, (PUCHAR)&v9, 8u, a2, cbInput, &v8, 0);
  result = XboxCryptoXtsAesDecrypt(a4 + 64, v6, a2, cbInput, a2, 512);
  if ( result < 0 )
    ExRaiseStatus(result);
  return result;
}
