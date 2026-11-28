/*
 * XREFs of EfspClipSpFree @ 0x1C0209218
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C0051984 (EfspConstructNewPfileHeader.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x1C0205E2C (EfspPostCreateImpersonateAndGetData.c)
 *     EfsDecryptFek @ 0x1C0208E78 (EfsDecryptFek.c)
 * Callees:
 *     XboxCryptoFree_0 @ 0x1C0001038 (XboxCryptoFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     EfspEnsureClipSpFunctionTableLoaded @ 0x1C02092F8 (EfspEnsureClipSpFunctionTableLoaded.c)
 */

__int64 __fastcall EfspClipSpFree(__int64 a1)
{
  int v3; // eax
  unsigned int v4; // ebx

  if ( !a1 )
    return 0LL;
  v3 = EfspEnsureClipSpFunctionTableLoaded();
  v4 = v3;
  if ( v3 == -1073741637 )
  {
    return (unsigned int)XboxCryptoFree_0();
  }
  else if ( v3 >= 0 )
  {
    if ( qword_1C007FAD0 )
      qword_1C007FAD0(a1);
    else
      return (unsigned int)-1073741637;
  }
  return v4;
}
