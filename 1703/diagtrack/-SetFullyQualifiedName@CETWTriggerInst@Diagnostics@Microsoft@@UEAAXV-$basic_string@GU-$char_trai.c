/*
 * XREFs of ?SetFullyQualifiedName@CETWTriggerInst@Diagnostics@Microsoft@@UEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015DF20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CETWTriggerInst::SetFullyQualifiedName(__int64 a1, _QWORD *a2)
{
  void **v4; // rbx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = (void **)std::wstring::wstring(v5, a2);
  std::wstring::operator=((void **)(a1 + 464), v4);
  std::wstring::_Tidy_deallocate_only((__int64)v4);
  std::wstring::_Tidy_deallocate_only((__int64)a2);
}
