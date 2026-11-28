/*
 * XREFs of ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@@Z @ 0x180026910
 * Callers:
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180026E90 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     ?ReportIncomingSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVCAsimovSyntheticEvent@23@_K@Z @ 0x180027900 (-ReportIncomingSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVCAsimovSyntheticEvent@23.c)
 *     ?ReportProviderThrottled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180171D8C (-ReportProviderThrottled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     ??$_Construct@PEAG@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEAGQEAGUinput_iterator_tag@1@@Z @ 0x180028980 (--$_Construct@PEAG@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEAGQEAGUin.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180028A80 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180046344 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z @ 0x180078D50 (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::Utils::String::WStringToString(_QWORD *Src, _QWORD *a2)
{
  _QWORD *v4; // rbp
  __int64 v5; // rbx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  char *v11; // rcx
  void *v13; // rdi
  char *v14; // rax
  unsigned __int64 v15; // rcx
  char v16[8]; // [rsp+38h] [rbp-30h] BYREF
  _QWORD *v17; // [rsp+40h] [rbp-28h]

  v17 = a2;
  if ( a2[3] < 8uLL )
    v4 = a2;
  else
    v4 = (_QWORD *)*a2;
  v5 = *(_QWORD *)std::wstring::end(a2, v16);
  Src[2] = v6;
  Src[3] = 15LL;
  *(_BYTE *)Src = 0;
  v7 = (v5 - (__int64)v4) >> 1;
  if ( v6 <= v7 )
  {
    v8 = Src[3];
    if ( v8 != v7 )
    {
      if ( v8 >= v7 )
      {
        if ( v8 >= 0x10 && v7 < 0x10 )
        {
          v13 = (void *)*Src;
          memcpy_0(Src, (const void *)*Src, v6 + 1);
          std::_Deallocate(v13, Src[3] + 1LL, 1uLL);
          Src[3] = 15LL;
        }
      }
      else
      {
        std::string::_Copy(Src);
      }
    }
  }
  std::string::_Construct<unsigned short *>(Src, v4, v5);
  v9 = a2[3];
  if ( v9 >= 8 )
  {
    v10 = v9 + 1;
    v11 = (char *)*a2;
    if ( v10 > 0x7FFFFFFFFFFFFFFFLL )
    {
      _o__invalid_parameter_noinfo_noreturn(v11);
      JUMPOUT(0x180026A25LL);
    }
    if ( 2 * v10 >= 0x1000 )
    {
      if ( ((unsigned __int8)v11 & 0x1F) != 0 )
      {
        _o__invalid_parameter_noinfo_noreturn(v11);
        JUMPOUT(0x1800A54DCLL);
      }
      v14 = (char *)*((_QWORD *)v11 - 1);
      if ( v14 >= v11 )
      {
        _o__invalid_parameter_noinfo_noreturn(v11);
        JUMPOUT(0x1800A54ECLL);
      }
      v15 = v11 - v14;
      if ( v15 < 8 )
      {
        _o__invalid_parameter_noinfo_noreturn(v15);
        JUMPOUT(0x1800A54FCLL);
      }
      if ( v15 > 0x27 )
      {
        _o__invalid_parameter_noinfo_noreturn(v15);
        JUMPOUT(0x1800A5509LL);
      }
      v11 = v14;
    }
    operator delete(v11);
  }
  return Src;
}
