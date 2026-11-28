/*
 * XREFs of ?GetShortName@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180137CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003B3BC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ETWTriggerInst::GetShortName(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  _QWORD *FullyQualifiedName; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r8
  char v9; // bl
  char v10; // bl
  char v12[16]; // [rsp+30h] [rbp-68h] BYREF
  __m128i si128; // [rsp+40h] [rbp-58h]
  _BYTE v14[32]; // [rsp+50h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a1 + 504) + 1LL;
  if ( v4 > *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1) + 16) )
  {
    Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1);
    std::wstring::wstring((__int64)v14);
    v9 = 2;
  }
  else
  {
    FullyQualifiedName = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v12 = 0;
    v6 = FullyQualifiedName[2];
    if ( v6 < v4 )
    {
      std::_Xout_of_range("invalid string position");
      __debugbreak();
    }
    v7 = v6 - v4;
    v8 = -1LL;
    if ( v7 != -1LL )
      v8 = v7;
    if ( FullyQualifiedName[3] >= 8uLL )
      FullyQualifiedName = (_QWORD *)*FullyQualifiedName;
    std::wstring::assign(v12, (char *)FullyQualifiedName + 2 * v4, v8);
    v9 = 9;
  }
  std::wstring::wstring(a2);
  v10 = v9 | 4;
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v14);
  }
  if ( (v10 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v12);
  return a2;
}
