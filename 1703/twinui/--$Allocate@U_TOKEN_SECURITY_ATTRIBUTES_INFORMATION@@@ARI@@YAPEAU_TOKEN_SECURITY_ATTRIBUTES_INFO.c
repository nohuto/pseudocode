/*
 * XREFs of ??$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@_K@Z @ 0x1804C5654
 * Callers:
 *     ?IsStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z @ 0x1804C5894 (-IsStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z.c)
 * Callees:
 *     <none>
 */

_TOKEN_SECURITY_ATTRIBUTES_INFORMATION *__fastcall ARI::Allocate<_TOKEN_SECURITY_ATTRIBUTES_INFORMATION>(
        unsigned __int64 n)
{
  if ( is_mul_ok(n, 0x10uLL) )
    return (_TOKEN_SECURITY_ATTRIBUTES_INFORMATION *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16 * n);
  else
    return 0LL;
}
