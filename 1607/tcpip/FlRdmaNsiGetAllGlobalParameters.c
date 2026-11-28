/*
 * XREFs of FlRdmaNsiGetAllGlobalParameters @ 0x1C01F8EB0
 * Callers:
 *     <none>
 * Callees:
 *     FlRdmaIsGlobalNDKDisabled @ 0x1C01F8DDC (FlRdmaIsGlobalNDKDisabled.c)
 */

__int64 __fastcall FlRdmaNsiGetAllGlobalParameters(__int64 a1)
{
  bool *v1; // rdi
  bool v2; // bl
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 32) )
    return 3221225485LL;
  v1 = *(bool **)(a1 + 40);
  if ( !v1 )
    return 3221225485LL;
  v2 = !FlRdmaIsGlobalNDKDisabled();
  result = 0LL;
  *v1 = v2;
  return result;
}
