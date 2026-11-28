/*
 * XREFs of ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AW4DataModelType@@AEAVPropertySelector@23@@Z @ 0x1800F9E58
 * Callers:
 *     ?Parse@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1800FC000 (-Parse@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@2.c)
 *     ?Parse@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180103960 (-Parse@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     atexit @ 0x180005F98 (atexit.c)
 *     _Init_thread_footer @ 0x180007658 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800076B8 (_Init_thread_header.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z @ 0x18003E8E0 (--$_Traits_compare@U-$char_traits@G@std@@@std@@YAHQEBG_K01@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(__int64 **a1)
{
  unsigned __int16 *v2; // rdi
  char v3; // si
  __int64 *v4; // rbx
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  char v13[16]; // [rsp+28h] [rbp-40h] BYREF
  __m128i si128; // [rsp+38h] [rbp-30h]

  v2 = (unsigned __int16 *)&qword_18026EE40;
  if ( dword_1802711B8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 12LL) )
  {
    Init_thread_header(&dword_1802711B8);
    if ( dword_1802711B8 == -1 )
    {
      std::wstring::wstring((char *)&qword_18026EE40, L"COUNT(");
      atexit(Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName_::_2_::_dynamic_atexit_destructor_for__k_countPrefix__);
      Init_thread_footer(&dword_1802711B8);
    }
  }
  v3 = 0;
  v4 = *a1;
  if ( (unsigned __int64)qword_18026EE58 >= 8 )
    v2 = (unsigned __int16 *)qword_18026EE40;
  v5 = qword_18026EE50;
  if ( v4[2] < (unsigned __int64)qword_18026EE50 )
    v5 = v4[2];
  v6 = (__int64)*a1;
  if ( (unsigned __int64)v4[3] >= 8 )
    v6 = *v4;
  if ( !(unsigned int)std::_Traits_compare<std::char_traits<unsigned short>>(v6, v5, v2, qword_18026EE50) )
  {
    v8 = (__int64)v4;
    if ( (unsigned __int64)v4[3] >= 8 )
      v8 = *v4;
    v9 = v4[2];
    if ( *(_WORD *)(v8 + 2 * v9 - 2) == 41 )
    {
      v3 = 1;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      *(_WORD *)v13 = 0;
      if ( v9 < v7 )
      {
        std::_Xout_of_range("invalid string position");
        __debugbreak();
      }
      v10 = v9 - v7 - 1;
      v11 = v9 - v7;
      if ( v11 < v10 )
        v10 = v11;
      if ( (unsigned __int64)v4[3] >= 8 )
        v4 = (__int64 *)*v4;
      std::wstring::assign(v13, (char *)v4 + 2 * v7, v10);
      std::wstring::operator=(*a1, (__int64)v13);
      std::wstring::_Tidy_deallocate((__int64)v13);
    }
  }
  return v3;
}
