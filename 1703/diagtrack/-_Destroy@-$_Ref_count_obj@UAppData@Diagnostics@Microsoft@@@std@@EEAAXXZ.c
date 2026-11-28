/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@UAppData@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18006CB80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::AppData>::_Destroy(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 16;
  std::wstring::_Tidy_deallocate_only(a1 + 80);
  std::wstring::_Tidy_deallocate_only(v1 + 32);
  std::wstring::_Tidy_deallocate_only(v1);
}
