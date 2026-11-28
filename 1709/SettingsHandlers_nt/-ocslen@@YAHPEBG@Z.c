/*
 * XREFs of ?ocslen@@YAHPEBG@Z @ 0x18004F278
 * Callers:
 *     ?Add@CExpansionVector@ATL@@QEAAHPEBG0@Z @ 0x18004B350 (-Add@CExpansionVector@ATL@@QEAAHPEBG0@Z.c)
 *     ?ocscpy_s@@YA_NPEAG_KPEBG@Z @ 0x18004F248 (-ocscpy_s@@YA_NPEAG_KPEBG@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x18007BA68 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ocslen(const unsigned __int16 *a1)
{
  __int64 result; // rax

  if ( !a1 )
    return 0LL;
  result = -1LL;
  do
    ++result;
  while ( a1[result] );
  return result;
}
