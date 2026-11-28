/*
 * XREFs of EfspClipSpDecryptFek @ 0x1C020911C
 * Callers:
 *     EfsDecryptFek @ 0x1C0208E78 (EfsDecryptFek.c)
 * Callees:
 *     XboxCryptoCreateEfsKey_0 @ 0x1C0001030 (XboxCryptoCreateEfsKey_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     EfspEnsureClipSpFunctionTableLoaded @ 0x1C02092F8 (EfspEnsureClipSpFunctionTableLoaded.c)
 */

__int64 __fastcall EfspClipSpDecryptFek(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8,
        _QWORD *a9)
{
  __int64 result; // rax
  __int64 v14; // [rsp+40h] [rbp-18h] BYREF
  __int64 v15; // [rsp+48h] [rbp-10h]

  v15 = 0LL;
  *a8 = 0;
  *a9 = 0LL;
  v14 = *(_QWORD *)(a5 + 96);
  LODWORD(v15) = *(unsigned __int16 *)(a5 + 88) >> 1;
  result = EfspEnsureClipSpFunctionTableLoaded();
  if ( (_DWORD)result == -1073741637 )
    return XboxCryptoCreateEfsKey_0();
  if ( (int)result >= 0 )
  {
    if ( qword_1C007FAE0 )
      return qword_1C007FAE0(a1, a2, a3, a4, &v14, a7, a6);
    else
      return 3221225659LL;
  }
  return result;
}
