/*
 * XREFs of ?WStringToString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800214E0
 * Callers:
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenarioDef@23@@Z @ 0x180022940 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenari.c)
 *     ?ReportIncomingSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVCAsimovSyntheticEvent@23@_K@Z @ 0x180091C6C (-ReportIncomingSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVCAsimovSyntheticEvent@23.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x1800218B0 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ??$_Construct@PEAG@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEAG0Uinput_iterator_tag@1@@Z @ 0x180021A30 (--$_Construct@PEAG@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEAG0Uinput.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x18002D964 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::WStringToString(_QWORD *Src, _QWORD *a2)
{
  _QWORD *v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // r9
  _BYTE *v8; // rax
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rdx
  __int64 v15; // r8
  _BYTE v16[8]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v17; // [rsp+38h] [rbp-40h]

  v17 = a2;
  if ( a2[3] < 8uLL )
    v4 = a2;
  else
    v4 = (_QWORD *)*a2;
  v6 = *(_QWORD *)std::wstring::end(a2, v16);
  Src[3] = 15LL;
  Src[2] = v7;
  if ( Src[3] >= 0x10uLL )
    v8 = (_BYTE *)*Src;
  else
    v8 = Src;
  *v8 = 0;
  v9 = (v6 - (__int64)v4) >> 1;
  v10 = Src[2];
  if ( v10 > v9 )
    goto LABEL_14;
  v11 = Src[3];
  if ( v11 == v9 )
    goto LABEL_14;
  if ( v9 == -1LL )
    std::_Xlength_error("string too long");
  if ( v11 < v9 )
  {
    std::string::_Copy(Src);
    goto LABEL_10;
  }
  if ( v9 < 0x10 )
  {
    v15 = Src[2];
    if ( v9 < v10 )
      v15 = (v6 - (__int64)v4) >> 1;
    LOBYTE(v5) = 1;
    std::string::_Tidy(Src, v5, v15);
LABEL_10:
    if ( !v9 )
      goto LABEL_14;
  }
  Src[2] = v10;
  if ( Src[3] < 0x10uLL )
    v12 = Src;
  else
    v12 = (_QWORD *)*Src;
  *((_BYTE *)v12 + v10) = 0;
LABEL_14:
  std::string::_Construct<unsigned short *>(Src);
  LOBYTE(v13) = 1;
  std::wstring::_Tidy(a2, v13, 0LL);
  return Src;
}
