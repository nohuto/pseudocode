/*
 * XREFs of EfspClipSpDecryptFek @ 0x1C01F1A8C
 * Callers:
 *     EfsDecryptFek @ 0x1C01F18B0 (EfsDecryptFek.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     EfspEnsureClipSpFunctionTableLoaded @ 0x1C01F1BEC (EfspEnsureClipSpFunctionTableLoaded.c)
 */

__int64 __fastcall EfspClipSpDecryptFek(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // rax

  result = EfspEnsureClipSpFunctionTableLoaded();
  if ( (int)result >= 0 )
  {
    if ( qword_1C007A548 )
      return qword_1C007A548(a1, a2, a3, a4, a5, a6, a7, a8);
    else
      return 3221225659LL;
  }
  return result;
}
