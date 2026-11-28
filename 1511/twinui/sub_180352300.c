/*
 * XREFs of sub_180352300 @ 0x180352300
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180352300(IUnknown *a1, unsigned int a2, IUnknown **a3)
{
  unsigned int v7; // esi
  int v8; // eax
  IUnknown *v9; // rdx
  IUnknown_vtbl *v10; // r14

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = -2147467259;
  v8 = DirectUI::Schema::PatternFromPatternId(a2);
  if ( v8 == 20 )
  {
    if ( a1 != (IUnknown *)16 )
    {
      v9 = a1 + 35;
LABEL_13:
      IUnknown_Set(a3, v9);
      return 0;
    }
    goto LABEL_12;
  }
  v10 = a1[37].__vftable;
  if ( !v10 )
  {
    if ( v8 != 2 && v8 != 6 )
      return v7;
    if ( a1 != (IUnknown *)16 )
    {
      v9 = a1 + 33;
      goto LABEL_13;
    }
LABEL_12:
    v9 = 0LL;
    goto LABEL_13;
  }
  return (*((unsigned int (__fastcall **)(IUnknown_vtbl *, _QWORD, IUnknown **))v10->QueryInterface + 4))(v10, a2, a3);
}
