/*
 * XREFs of _lambda_e1143e9fc70728f8d38325342a0b9b8b_::operator() @ 0x1800C24E0
 * Callers:
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$unordered_map@U_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@@std@@@Z @ 0x1800C3048 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProf.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x1800621EC (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x1800BEBD0 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_e1143e9fc70728f8d38325342a0b9b8b_::operator()(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6)
{
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax

  v10 = std::operator<<<std::char_traits<char>>((*a1 + 16LL) & -(__int64)(*a1 != 0LL), (__int64)"<EventProvider Id=\"");
  v11 = (__int64)a2;
  if ( (unsigned __int64)a2[3] >= 0x10 )
    v11 = *a2;
  v12 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v10, v11, a2[2]);
  v13 = std::operator<<<std::char_traits<char>>(v12, (__int64)"\" Name=\"");
  v14 = (__int64)a3;
  if ( (unsigned __int64)a3[3] >= 0x10 )
    v14 = *a3;
  v15 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v13, v14, a3[2]);
  v16 = std::operator<<<std::char_traits<char>>(v15, (__int64)"\" Level=\"");
  v17 = std::ostream::operator<<(v16, a5);
  std::operator<<<std::char_traits<char>>(v17, (__int64)"\">");
  std::operator<<<std::char_traits<char>>((*a1 + 16LL) & -(__int64)(*a1 != 0LL), (__int64)"<Keywords>");
  v18 = std::operator<<<std::char_traits<char>>((*a1 + 16LL) & -(__int64)(*a1 != 0LL), (__int64)"<Keyword Value=\"");
  v19 = std::ostream::operator<<(v18, a4);
  std::operator<<<std::char_traits<char>>(v19, (__int64)"\" />");
  std::operator<<<std::char_traits<char>>((*a1 + 16LL) & -(__int64)(*a1 != 0LL), (__int64)"</Keywords>");
  if ( a6 )
  {
    std::operator<<<std::char_traits<char>>(
      (*a1 + 16LL) & -(__int64)(*a1 != 0LL),
      (__int64)"<CaptureStateOnSave Timeout=\"60\">");
    std::operator<<<std::char_traits<char>>((*a1 + 16LL) & -(__int64)(*a1 != 0LL), (__int64)"<Keyword Value=\"0x0\" />");
    std::operator<<<std::char_traits<char>>((*a1 + 16LL) & -(__int64)(*a1 != 0LL), (__int64)"</CaptureStateOnSave>");
  }
  std::operator<<<std::char_traits<char>>((*a1 + 16LL) & -(__int64)(*a1 != 0LL), (__int64)"</EventProvider>");
  std::string::_Tidy_deallocate((__int64)a2);
  std::string::_Tidy_deallocate((__int64)a3);
}
