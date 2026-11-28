/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@UAppData@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180049FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::AppData>::_Destroy(__int64 a1)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)(a1 + 16);
  std::wstring::_Tidy((_QWORD *)(a1 + 48), 1, 0LL);
  return std::wstring::_Tidy(v1, 1, 0LL);
}
