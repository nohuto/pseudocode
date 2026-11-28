/*
 * XREFs of ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x1800E21A0
 * Callers:
 *     ??0?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAA@PEBD@Z @ 0x1800E0D34 (--0-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAA@PEBD@Z.c)
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@XZ @ 0x18010EF38 (--0-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@_ea_18010EF38.c)
 * Callees:
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x1800E0CF4 (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 */

_QWORD *__fastcall std::vector<bool>::vector<bool>(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  LOBYTE(v4) = 0;
  std::_Vb_val<std::allocator<bool>>::_Vb_val<std::allocator<bool>>(a1, a2, &v4);
  return a1;
}
