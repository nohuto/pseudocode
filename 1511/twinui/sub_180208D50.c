/*
 * XREFs of sub_180208D50 @ 0x180208D50
 * Callers:
 *     sub_180208D8C @ 0x180208D8C (sub_180208D8C.c)
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_180208D50(__int64 a1, __int64 a2)
{
  LPVOID *i; // rbx

  for ( i = *(LPVOID **)(a2 + 88); i != *(LPVOID **)(a2 + 80); ++i )
  {
    if ( *i )
      CoTaskMemFree(*i);
  }
  throw;
}
