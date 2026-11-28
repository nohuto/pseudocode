/*
 * XREFs of ?CheckAllowedList@CGetFileActionDef@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x1801764AC
 * Callers:
 *     ?Execute@CGetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18007FAB0 (-Execute@CGetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$?0U?$char_traits@G@std@@V?$allocator@G@1@@?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x1801737E4 (--$-0U-$char_traits@G@std@@V-$allocator@G@1@@-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@AE.c)
 *     ??$regex_search@U?$char_traits@G@std@@V?$allocator@G@2@GV?$regex_traits@G@2@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1801754BC (--$regex_search@U-$char_traits@G@std@@V-$allocator@G@2@GV-$regex_traits@G@2@@std@@YA_NAEBV-$basi.c)
 *     ?ExpandAllowedListEnvironmentString@CGetFileActionDef@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176720 (-ExpandAllowedListEnvironmentString@CGetFileActionDef@Diagnostics@Microsoft@@CAXAEAV-$basic_stri.c)
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18017B708 (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall Microsoft::Diagnostics::CGetFileActionDef::CheckAllowedList(__int64 *a1, __int64 *a2, __int64 *a3)
{
  unsigned int v6; // esi
  const void **v7; // rbx
  __int64 v8; // rdi
  __int64 *v9; // rax
  int v10; // esi
  __int64 *v11; // rax
  __int64 *v12; // rax
  bool v13; // r14
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  void (__fastcall ***v15)(_QWORD, __int64); // rax
  void (__fastcall ***v16)(_QWORD, __int64); // rax
  _QWORD v18[4]; // [rsp+38h] [rbp-79h] BYREF
  __int64 v19; // [rsp+58h] [rbp-59h]
  _QWORD v20[4]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v21; // [rsp+80h] [rbp-31h]
  _QWORD v22[4]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v23; // [rsp+A8h] [rbp-9h]
  const void *Src[4]; // [rsp+B0h] [rbp-1h] BYREF

  v6 = 0;
  v7 = (const void **)Microsoft::Diagnostics::CGetFileActionDef::m_allowedList;
  v8 = qword_18024C7A0;
  while ( v7 != (const void **)v8 )
  {
    std::wstring::wstring(Src, v7);
    Microsoft::Diagnostics::CGetFileActionDef::ExpandAllowedListEnvironmentString(Src);
    v9 = std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(
           v22,
           Src);
    v10 = v6 | 1;
    v13 = 1;
    if ( !std::regex_search<std::char_traits<unsigned short>,std::allocator<unsigned short>,unsigned short,std::regex_traits<unsigned short>>(
            a1,
            v9) )
    {
      v11 = std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(
              v20,
              Src);
      v10 |= 2u;
      if ( !std::regex_search<std::char_traits<unsigned short>,std::allocator<unsigned short>,unsigned short,std::regex_traits<unsigned short>>(
              a2,
              v11) )
      {
        v12 = std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(
                v18,
                Src);
        v10 |= 4u;
        if ( !std::regex_search<std::char_traits<unsigned short>,std::allocator<unsigned short>,unsigned short,std::regex_traits<unsigned short>>(
                a3,
                v12) )
          v13 = 0;
      }
    }
    if ( (v10 & 4) != 0 )
    {
      v10 &= ~4u;
      std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(v18);
      if ( v19 )
      {
        v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        if ( v14 )
          (**v14)(v14, 1LL);
      }
    }
    if ( (v10 & 2) != 0 )
    {
      v10 &= ~2u;
      std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(v20);
      if ( v21 )
      {
        v15 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        if ( v15 )
          (**v15)(v15, 1LL);
      }
    }
    v6 = v10 & 0xFFFFFFFE;
    std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(v22);
    if ( v23 )
    {
      v16 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      if ( v16 )
        (**v16)(v16, 1LL);
    }
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( v13 )
      return 1;
    v7 += 4;
  }
  return 0;
}
