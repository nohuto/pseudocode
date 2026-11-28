/*
 * XREFs of ?ExpandAllowedListEnvironmentString@GetFileActionDef@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180189840
 * Callers:
 *     ?CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x1801895CC (-CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180042BA8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x180090D0C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@@Z @ 0x1800B4E58 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@@Z.c)
 *     ??$regex_replace@V?$regex_traits@G@std@@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@PEBGW4match_flag_type@regex_constants@0@@Z @ 0x18018837C (--$regex_replace@V-$regex_traits@G@std@@GU-$char_traits@G@2@V-$allocator@G@2@@std@@YA-AV-$basic_.c)
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x180188D08 (--0-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@.c)
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18018EA6C (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::GetFileActionDef::ExpandAllowedListEnvironmentString(__int64 *a1)
{
  unsigned __int64 v2; // r15
  unsigned __int64 v3; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // rsi
  __int64 v6; // rax
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rax
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  _QWORD v14[4]; // [rsp+40h] [rbp-61h] BYREF
  __int64 v15; // [rsp+60h] [rbp-41h]
  __int128 v16; // [rsp+68h] [rbp-39h] BYREF
  __int64 v17; // [rsp+78h] [rbp-29h]
  __int64 v18; // [rsp+80h] [rbp-21h]
  __int64 v19[4]; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v20[32]; // [rsp+A8h] [rbp+7h] BYREF

  v2 = 0LL;
  v3 = a1[2];
  if ( v3 )
  {
    do
    {
      v4 = std::wstring::find(a1, L"%", v2);
      v5 = v4;
      if ( v4 == -1 )
        break;
      v6 = std::wstring::find(a1, L"%", v4 + 1);
      if ( v6 == -1 )
        break;
      v7 = 1 - v5 + v6;
      v17 = 0LL;
      v18 = 7LL;
      LOWORD(v16) = 0;
      if ( v3 < v5 )
      {
        std::_Xout_of_range("invalid string position");
        return;
      }
      v8 = v3 - v5;
      v9 = 1 - v5 + v6;
      if ( v8 < v7 )
        v9 = v8;
      v10 = (__int64)a1;
      if ( (unsigned __int64)a1[3] >= 8 )
        v10 = *a1;
      std::wstring::assign((char *)&v16, (const void *)(v10 + 2 * v5), v9);
      std::wstring::wstring((__int64)v19);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v16, 0LL);
      if ( (unsigned int)std::wstring::compare(v19, (__int64)&v16) )
      {
        v11 = std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(v14);
        v12 = std::regex_replace<std::regex_traits<unsigned short>,unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
                (__int64)v20,
                (unsigned __int16 *)&v16,
                (__int64)v11);
        std::wstring::operator=(&v16, v12);
        std::wstring::_Tidy_deallocate((__int64)v20);
        std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(v14);
        if ( v15 )
        {
          v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          if ( v13 )
            (**v13)(v13, 1LL);
        }
        std::wstring::replace((__int64)a1, v5, v7, &v16);
      }
      v2 += v17;
      std::wstring::_Tidy_deallocate((__int64)v19);
      std::wstring::_Tidy_deallocate((__int64)&v16);
      v3 = a1[2];
    }
    while ( v2 < v3 );
  }
}
