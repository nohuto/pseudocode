/*
 * XREFs of sub_180351310 @ 0x180351310
 * Callers:
 *     <none>
 * Callees:
 *     sub_180352220 @ 0x180352220 (sub_180352220.c)
 */

__int64 __fastcall sub_180351310(IUnknown *a1, unsigned int a2, IUnknown **a3)
{
  unsigned int v3; // ebx
  IUnknown *v8; // rdx

  v3 = 0;
  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  if ( (unsigned int)DirectUI::Schema::PatternFromPatternId(a2) == 2 )
  {
    v8 = a1 + 33;
    if ( a1 == (IUnknown *)16 )
      v8 = 0LL;
    IUnknown_Set(a3, v8);
  }
  else
  {
    return (unsigned int)sub_180352220(a1, a2, a3);
  }
  return v3;
}
