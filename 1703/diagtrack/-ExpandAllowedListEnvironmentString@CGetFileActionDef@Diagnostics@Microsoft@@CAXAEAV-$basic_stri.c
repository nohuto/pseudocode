/*
 * XREFs of ?ExpandAllowedListEnvironmentString@CGetFileActionDef@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176720
 * Callers:
 *     ?CheckAllowedList@CGetFileActionDef@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x1801764AC (-CheckAllowedList@CGetFileActionDef@Diagnostics@Microsoft@@CA_NAEBV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180046630 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18004742C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KAEBV12@01@Z @ 0x180106DA8 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K_KAEBV12@01@Z.c)
 *     ??$regex_replace@V?$regex_traits@G@std@@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@PEBGW4match_flag_type@regex_constants@0@@Z @ 0x1801753BC (--$regex_replace@V-$regex_traits@G@std@@GU-$char_traits@G@2@V-$allocator@G@2@@std@@YA-AV-$basic_.c)
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x180175D58 (--0-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@.c)
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18017B708 (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CGetFileActionDef::ExpandAllowedListEnvironmentString(const void **Src)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  unsigned __int64 v4; // rsi
  __int64 v5; // rax
  unsigned __int64 v6; // r14
  _QWORD *v7; // rax
  void **v8; // rax
  void (__fastcall ***v9)(_QWORD, __int64); // rax
  _QWORD v10[4]; // [rsp+40h] [rbp-51h] BYREF
  __int64 v11; // [rsp+60h] [rbp-31h]
  void *Srca[4]; // [rsp+68h] [rbp-29h] BYREF
  const void *v13[4]; // [rsp+88h] [rbp-9h] BYREF
  _QWORD v14[4]; // [rsp+A8h] [rbp+17h] BYREF

  v2 = 0LL;
  if ( Src[2] )
  {
    do
    {
      v3 = std::wstring::find(Src, (__int64)L"%", v2);
      v4 = v3;
      if ( v3 == -1 )
        break;
      v5 = std::wstring::find(Src, (__int64)L"%", (int)v3 + 1);
      if ( v5 == -1 )
        break;
      v6 = 1 - v4 + v5;
      std::wstring::substr(Src, Srca, v4, v6);
      std::wstring::wstring(v13, (const void **)Srca);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)Srca);
      if ( (unsigned int)std::wstring::compare(v13, Srca) )
      {
        v7 = std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(v10);
        v8 = (void **)std::regex_replace<std::regex_traits<unsigned short>,unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
                        v14,
                        Srca,
                        (__int64)v7);
        std::wstring::operator=(Srca, v8);
        std::wstring::_Tidy_deallocate_only((__int64)v14);
        std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(v10);
        if ( v11 )
        {
          v9 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          if ( v9 )
            (**v9)(v9, 1LL);
        }
        std::wstring::replace(Src, v4, v6, (const void **)Srca);
      }
      v2 += (unsigned __int64)Srca[2];
      std::wstring::_Tidy_deallocate_only((__int64)v13);
      std::wstring::_Tidy_deallocate_only((__int64)Srca);
    }
    while ( v2 < (unsigned __int64)Src[2] );
  }
}
