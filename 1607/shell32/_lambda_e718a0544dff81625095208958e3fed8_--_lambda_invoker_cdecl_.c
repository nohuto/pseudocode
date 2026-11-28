/*
 * XREFs of _lambda_e718a0544dff81625095208958e3fed8_::_lambda_invoker_cdecl_ @ 0x1800C8900
 * Callers:
 *     ?s_DestroyCallback@?$CHashTableOfStructs@UFILECLASSENTRY@@@@CAXPEAEIPEAX@Z @ 0x1800C88E0 (-s_DestroyCallback@-$CHashTableOfStructs@UFILECLASSENTRY@@@@CAXPEAEIPEAX@Z.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall lambda_e718a0544dff81625095208958e3fed8_::_lambda_invoker_cdecl_(__int64 a1)
{
  HLOCAL *v1; // rbx
  HLOCAL *v2; // rdi
  HLOCAL result; // rax

  v1 = (HLOCAL *)(a1 + 48);
  v2 = (HLOCAL *)(a1 + 72);
  while ( v1 != v2 )
  {
    result = LocalFree(*v1);
    *v1++ = 0LL;
  }
  return result;
}
