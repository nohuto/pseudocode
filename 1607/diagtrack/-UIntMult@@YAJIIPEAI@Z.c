/*
 * XREFs of ?UIntMult@@YAJIIPEAI@Z @ 0x180144B70
 * Callers:
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z @ 0x180144194 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UIntMult(unsigned int a1, __int64 a2, unsigned int *a3)
{
  unsigned __int64 v3; // rcx

  v3 = 20LL * a1;
  if ( v3 > 0xFFFFFFFF )
  {
    *a3 = -1;
    return 2147942934LL;
  }
  else
  {
    *a3 = v3;
    return 0LL;
  }
}
