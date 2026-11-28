/*
 * XREFs of ?CheckAllowedList@CGetFileAction@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x180118854
 * Callers:
 *     ?Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180118A50 (-Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$?0U?$char_traits@G@std@@V?$allocator@G@1@@?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x180115618 (--$-0U-$char_traits@G@std@@V-$allocator@G@1@@-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@AE.c)
 *     ??$regex_search@U?$char_traits@G@std@@V?$allocator@G@2@GV?$regex_traits@G@2@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18011744C (--$regex_search@U-$char_traits@G@std@@V-$allocator@G@2@GV-$regex_traits@G@2@@std@@YA_NAEBV-$basi.c)
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x180117FD8 (--1-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?ExpandAllowedListEnvironmentString@CGetFileAction@Diagnostics@Microsoft@@AEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180119188 (-ExpandAllowedListEnvironmentString@CGetFileAction@Diagnostics@Microsoft@@AEAAXAEAV-$basic_strin.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::CGetFileAction::CheckAllowedList(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  int v7; // esi
  _QWORD *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 *v12; // rax
  __int64 *v13; // rax
  bool v14; // r14
  _QWORD v16[5]; // [rsp+38h] [rbp-79h] BYREF
  _QWORD v17[5]; // [rsp+60h] [rbp-51h] BYREF
  _QWORD v18[5]; // [rsp+88h] [rbp-29h] BYREF
  _QWORD v19[4]; // [rsp+B0h] [rbp-1h] BYREF

  v7 = 0;
  v8 = (_QWORD *)Microsoft::Diagnostics::CGetFileAction::m_allowedList;
  v9 = qword_1801CF528;
  while ( v8 != (_QWORD *)v9 )
  {
    std::wstring::wstring((__int64)v19, v8);
    Microsoft::Diagnostics::CGetFileAction::ExpandAllowedListEnvironmentString(v10, v19);
    v11 = std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(
            v18,
            v19);
    v7 |= 1u;
    v14 = 1;
    if ( !std::regex_search<std::char_traits<unsigned short>,std::allocator<unsigned short>,unsigned short,std::regex_traits<unsigned short>>(
            a2,
            v11) )
    {
      v12 = std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(
              v17,
              v19);
      v7 |= 2u;
      if ( !std::regex_search<std::char_traits<unsigned short>,std::allocator<unsigned short>,unsigned short,std::regex_traits<unsigned short>>(
              a3,
              v12) )
      {
        v13 = std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(
                v16,
                v19);
        v7 |= 4u;
        if ( !std::regex_search<std::char_traits<unsigned short>,std::allocator<unsigned short>,unsigned short,std::regex_traits<unsigned short>>(
                a4,
                v13) )
          v14 = 0;
      }
    }
    if ( (v7 & 4) != 0 )
    {
      v7 &= ~4u;
      std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>((__int64)v16);
    }
    if ( (v7 & 2) != 0 )
    {
      v7 &= ~2u;
      std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>((__int64)v17);
    }
    if ( (v7 & 1) != 0 )
    {
      v7 &= ~1u;
      std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>((__int64)v18);
    }
    std::wstring::_Tidy(v19, 1, 0LL);
    if ( v14 )
      return 1;
    v8 += 4;
  }
  return 0;
}
