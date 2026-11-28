/*
 * XREFs of ?ReportIncomingSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVCAsimovSyntheticEvent@23@_K@Z @ 0x180091C6C
 * Callers:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?WStringToString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800214E0 (-WStringToString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180021BCC (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??A?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@@std@@QEAAAEAUPerKeyAggregates@CUsageAnalyzer@Diagnostics@Microsoft@@AEBUAsimovReportKey@45@@Z @ 0x18007DD7C (--A-$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U-$less@UAs.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ReportIncomingSynthetic(
        Microsoft::Diagnostics::CUsageAnalyzer *this,
        const struct Microsoft::Diagnostics::CAsimovSyntheticEvent *a2,
        __int64 a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  bool v8; // zf
  int v9; // eax
  unsigned int v10; // eax
  __int64 v11; // rax
  unsigned int v12; // ecx
  int v13; // r8d
  unsigned int v14; // eax
  _BYTE v15[32]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v16[4]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v17; // [rsp+78h] [rbp+17h]
  _QWORD Src[4]; // [rsp+80h] [rbp+1Fh] BYREF

  if ( *((_BYTE *)this + 448) )
  {
    v16[3] = 15LL;
    v16[2] = 0LL;
    LOBYTE(v16[0]) = 0;
    v17 = 0LL;
    v6 = (_QWORD *)std::wstring::wstring((__int64)v15, (_QWORD *)a2 + 17);
    v7 = Microsoft::Diagnostics::Utils::WStringToString(Src, v6);
    std::string::operator=((__int64)v16, (__int64)v7);
    std::string::_Tidy(Src, 1, 0LL);
    if ( *((char *)a2 + 36) < 0 )
      LODWORD(v17) = v17 | 0x20;
    if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::CAsimovSyntheticEvent *))(*(_QWORD *)a2 + 112LL))(a2) & 0x400000000000LL) != 0 )
      LODWORD(v17) = v17 | 8;
    if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::CAsimovSyntheticEvent *))(*(_QWORD *)a2 + 112LL))(a2) & 0x800000000000LL) != 0 )
      LODWORD(v17) = v17 | 0x10;
    if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::CAsimovSyntheticEvent *))(*(_QWORD *)a2 + 80LL))(a2) )
      LODWORD(v17) = v17 | 0x40;
    v8 = (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::CAsimovSyntheticEvent *))(*(_QWORD *)a2 + 88LL))(a2) == 0;
    v9 = v17;
    if ( !v8 )
    {
      v9 = v17 | 4;
      LODWORD(v17) = v17 | 4;
    }
    if ( (*((_BYTE *)a2 + 36) & 0x10) != 0 )
      LODWORD(v17) = v9 | 2;
    v10 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 608));
    std::_Check_C_return(v10);
    v11 = std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>::operator[](
            (__int64 *)this + 86,
            v16);
    *(_QWORD *)v11 += a3;
    *(_DWORD *)(v11 + 12) = 1;
    v12 = *(_DWORD *)(v11 + 8);
    v13 = v12 + 1;
    if ( v12 + 1 < v12 )
      v13 = -1;
    *(_DWORD *)(v11 + 8) = v13;
    v14 = _Mtx_unlock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 608));
    std::_Check_C_return(v14);
    std::string::_Tidy(v16, 1, 0LL);
  }
}
