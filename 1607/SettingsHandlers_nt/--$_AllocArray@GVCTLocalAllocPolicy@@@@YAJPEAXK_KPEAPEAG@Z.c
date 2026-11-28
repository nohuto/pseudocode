/*
 * XREFs of ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180175380
 * Callers:
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x180181834 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18027CC54 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x18028DA08 (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18005C618 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800D8524 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall _AllocArray<unsigned short,CTLocalAllocPolicy>(
        unsigned __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4)
{
  __int64 result; // rax
  void *v5; // rcx
  void **v6; // r9
  char v7; // r10
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  *a4 = 0LL;
  result = ULongLongMult(a3, 2uLL, &v8);
  if ( (int)result >= 0 )
    return CTLocalAllocPolicy::Alloc(v5, v7, v8, v6);
  return result;
}
