/*
 * XREFs of ?AddSelectedTriggerValue@CScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801135A0
 * Callers:
 *     ?ApplyTrigger@CScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801136D0 (-ApplyTrigger@CScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnost.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Resize__lambda_0c3106f931a1fafe5437c3e70cd5ec47___ @ 0x180112E64 (std--vector_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_uns.c)
 *     ?ResolveSelectFieldCollision@CScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEBV45@W4MultiSelector@SelectFieldDirective@23@@Z @ 0x180115808 (-ResolveSelectFieldCollision@CScenarioInst@Diagnostics@Microsoft@@CAXAEAV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::CScenarioInst::AddSelectedTriggerValue(
        __int64 a1,
        unsigned __int8 a2)
{
  __int64 *v2; // rsi
  unsigned __int64 result; // rax
  __int64 v4; // rbx
  const wchar_t *v5; // rdi
  _QWORD *v6; // rbx
  _WORD *v7; // rdx
  __int64 v8; // rcx
  _QWORD v9[3]; // [rsp+30h] [rbp-58h] BYREF
  const void *Src[4]; // [rsp+48h] [rbp-40h] BYREF

  v9[2] = -2LL;
  v2 = (__int64 *)(a1 + 128);
  result = (__int64)(*(_QWORD *)(a1 + 136) - *(_QWORD *)(a1 + 128)) >> 5;
  v4 = a2;
  v5 = L"<Null>";
  if ( a2 >= result )
  {
    if ( a2 >= 0x20u )
      return result;
    std::wstring::wstring(Src, L"<Null>");
    v9[0] = v2;
    v9[1] = Src;
    std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Resize__lambda_0c3106f931a1fafe5437c3e70cd5ec47___(
      v2,
      v4 + 1,
      (__int64)v9);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
  }
  v6 = (_QWORD *)(*v2 + 32 * v4);
  if ( v6[3] < 8uLL )
    v7 = v6;
  else
    v7 = (_WORD *)*v6;
  if ( v6[2] == 6LL )
  {
    v8 = 6LL;
    do
    {
      if ( *v7 != *v5 )
        break;
      ++v7;
      ++v5;
      --v8;
    }
    while ( v8 );
  }
  return Microsoft::Diagnostics::CScenarioInst::ResolveSelectFieldCollision(v6);
}
