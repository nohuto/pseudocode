/*
 * XREFs of ?_Reallocate@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1801C49A4
 * Callers:
 *     ?_Reserve@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@IEAAX_K@Z @ 0x1801305B4 (-_Reserve@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_ty.c)
 *     ?_Reserve@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1801C4A7C (-_Reserve@-$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V-$allocator@UPenA.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAU_Loop_vals_t@std@@PEAU12@V?$allocator@U_Loop_vals_t@std@@@2@U12@@std@@YAPEAU_Loop_vals_t@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U_Loop_vals_t@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801260CC (--$_Uninit_move@PEAU_Loop_vals_t@std@@PEAU12@V-$allocator@U_Loop_vals_t@std@@@2@U12@@std@@YAPEAU.c)
 */

void __fastcall std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Reallocate(
        void **a1,
        unsigned __int64 a2)
{
  _OWORD *v4; // rdi
  signed __int64 v5; // rsi
  void *v6; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = operator new(16 * a2), (v6 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::_Loop_vals_t *,std::_Loop_vals_t *,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v6);
    throw;
  }
  v5 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( *a1 )
    operator delete(*a1);
  a1[2] = &v4[a2];
  a1[1] = (char *)v4 + (v5 & 0xFFFFFFFFFFFFFFF0uLL);
  *a1 = v4;
}
