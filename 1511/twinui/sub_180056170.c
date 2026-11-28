/*
 * XREFs of sub_180056170 @ 0x180056170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180056210 @ 0x180056210 (sub_180056210.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180056170(IUnknown *pUnk, int a2, __int64 (__fastcall ***a3)(_QWORD, const IID *, IUnknown *))
{
  int v3; // r9d
  IUnknown *v6; // rsi

  v3 = 0;
  v6 = &pUnk[a2];
  if ( !v6[10].__vftable )
  {
    sub_180008184((__int64 *)&v6[10]);
    v3 = (**a3)(a3, &stru_18060DDC0, v6 + 10);
    if ( v3 >= 0 )
      return (unsigned int)sub_180056210(pUnk);
  }
  return (unsigned int)v3;
}
