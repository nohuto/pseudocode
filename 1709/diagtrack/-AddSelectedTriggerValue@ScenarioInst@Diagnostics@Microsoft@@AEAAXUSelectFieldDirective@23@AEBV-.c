/*
 * XREFs of ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D3F20
 * Callers:
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D4038 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Resize__lambda_0c3106f931a1fafe5437c3e70cd5ec47___ @ 0x1800D35EC (std--vector_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_uns.c)
 *     ?ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEBV45@W4MultiSelector@SelectFieldDirective@23@@Z @ 0x1800D6218 (-ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV-$basic_string@GU-$char_.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(
        __int64 a1,
        unsigned __int8 a2)
{
  __int64 *v3; // rbp
  unsigned __int64 result; // rax
  __int64 v5; // rdi
  const wchar_t *v6; // rsi
  char *v7; // rdi
  char *v8; // rcx
  __int64 v9; // rdx
  signed __int64 v10; // rcx
  _QWORD v11[3]; // [rsp+30h] [rbp-68h] BYREF
  char v12[32]; // [rsp+48h] [rbp-50h] BYREF

  v11[2] = -2LL;
  v3 = (__int64 *)(a1 + 128);
  result = (__int64)(*(_QWORD *)(a1 + 136) - *(_QWORD *)(a1 + 128)) >> 5;
  v5 = a2;
  v6 = L"<Null>";
  if ( a2 >= result )
  {
    if ( a2 >= 0x20u )
      return result;
    std::wstring::wstring(v12, L"<Null>");
    v11[0] = v3;
    v11[1] = v12;
    std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Resize__lambda_0c3106f931a1fafe5437c3e70cd5ec47___(
      v3,
      (unsigned int)a2 + 1,
      (__int64)v11);
    std::wstring::_Tidy_deallocate((__int64)v12);
  }
  v7 = (char *)(*v3 + 32 * v5);
  v8 = v7;
  if ( *((_QWORD *)v7 + 3) >= 8uLL )
    v8 = *(char **)v7;
  if ( *((_QWORD *)v7 + 2) == 6LL )
  {
    v9 = 6LL;
    v10 = v8 - (char *)L"<Null>";
    do
    {
      if ( *(const wchar_t *)((char *)v6 + v10) != *v6 )
        break;
      ++v6;
      --v9;
    }
    while ( v9 );
  }
  return Microsoft::Diagnostics::ScenarioInst::ResolveSelectFieldCollision(v7);
}
