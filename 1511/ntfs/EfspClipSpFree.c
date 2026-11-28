/*
 * XREFs of EfspClipSpFree @ 0x1C01F1B24
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C004E088 (EfspConstructNewPfileHeader.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x1C01EE8A8 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     EfspEnsureClipSpFunctionTableLoaded @ 0x1C01F1BEC (EfspEnsureClipSpFunctionTableLoaded.c)
 */

__int64 __fastcall EfspClipSpFree(__int64 a1)
{
  int v2; // ebx

  v2 = EfspEnsureClipSpFunctionTableLoaded();
  if ( v2 >= 0 )
  {
    if ( qword_1C007A540 )
      qword_1C007A540(a1);
    else
      return (unsigned int)-1073741637;
  }
  return (unsigned int)v2;
}
