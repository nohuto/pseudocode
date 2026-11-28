/*
 * XREFs of ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1801F5D40
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800071C0 (-QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAssocApplicationElement::QueryStringNoDelegate(__int64 a1, int a2, __int64 a3, char **a4)
{
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-18h]

  result = CAssocShellElement::QueryStringNoDelegate(a1, a2);
  if ( (int)result < 0 && a2 == 33619996 )
    return _AllocStringWorker<CTCoAllocPolicy>(v8, v7, L"file:", 5uLL, v9, a4);
  return result;
}
