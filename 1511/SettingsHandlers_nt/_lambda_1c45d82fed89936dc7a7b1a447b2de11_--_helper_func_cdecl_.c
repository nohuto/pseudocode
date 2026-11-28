/*
 * XREFs of _lambda_1c45d82fed89936dc7a7b1a447b2de11_::_helper_func_cdecl_ @ 0x1801CDAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall lambda_1c45d82fed89936dc7a7b1a447b2de11_::_helper_func_cdecl_(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        _QWORD *a4)
{
  __int64 v4; // rdi

  v4 = a4[14];
  if ( !v4 )
    __fastfail(7u);
  (*(void (__fastcall **)(_QWORD, __int64, PWNF_TYPE_ID))(*(_QWORD *)v4 + 16LL))(a4[14], a2, a3);
  return 0LL;
}
