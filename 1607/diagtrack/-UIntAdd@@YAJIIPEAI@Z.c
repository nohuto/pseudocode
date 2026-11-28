/*
 * XREFs of ?UIntAdd@@YAJIIPEAI@Z @ 0x180144B50
 * Callers:
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z @ 0x180144194 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UIntAdd(unsigned int a1, __int64 a2, unsigned int *a3)
{
  if ( a1 + 16 < a1 )
  {
    *a3 = -1;
    return 2147942934LL;
  }
  else
  {
    *a3 = a1 + 16;
    return 0LL;
  }
}
