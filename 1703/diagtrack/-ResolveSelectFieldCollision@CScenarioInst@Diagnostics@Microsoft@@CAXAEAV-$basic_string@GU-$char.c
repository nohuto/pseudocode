/*
 * XREFs of ?ResolveSelectFieldCollision@CScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEBV45@W4MultiSelector@SelectFieldDirective@23@@Z @ 0x180115808
 * Callers:
 *     ?AddSelectedTriggerValue@CScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801135A0 (-AddSelectedTriggerValue@CScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@AEBV.c)
 *     ?BuildSelectFieldSpec@CScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@G@Z @ 0x180114078 (-BuildSelectFieldSpec@CScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z @ 0x180036BC0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180036BC0.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180047020 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CScenarioInst::ResolveSelectFieldCollision(
        const void **Src,
        char a2,
        void **a3,
        char a4)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD Srca[4]; // [rsp+28h] [rbp-30h] BYREF

  if ( a4 )
  {
    if ( a4 != 1 )
    {
      if ( a4 == 2 )
      {
        if ( a2 )
        {
          v6 = std::operator+<unsigned short>(Srca, L",", (__int64)a3);
          std::wstring::append(Src, v6, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          goto LABEL_7;
        }
      }
      else
      {
        if ( a4 != 3 )
          return;
        if ( a2 )
        {
          v5 = std::operator+<unsigned short>(Srca, L"|", (__int64)a3);
          std::wstring::append(Src, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
LABEL_7:
          std::wstring::_Tidy_deallocate_only((__int64)Srca);
          return;
        }
      }
    }
  }
  else if ( a2 )
  {
    return;
  }
  std::wstring::operator=((void **)Src, a3);
}
