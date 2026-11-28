/*
 * XREFs of ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x1800BEBD0
 * Callers:
 *     _lambda_e1143e9fc70728f8d38325342a0b9b8b_::operator() @ 0x1800C24E0 (_lambda_e1143e9fc70728f8d38325342a0b9b8b_--operator().c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$unordered_map@U_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@@std@@@Z @ 0x1800C3048 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProf.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x18013673C (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z @ 0x1800629A4 (--0sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x180063C04 (--1sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v5; // rbx
  unsigned int v6; // edi
  unsigned __int64 v7; // rsi
  char v8; // r15
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  char v12; // r14
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v17; // [rsp+28h] [rbp-40h] BYREF
  char v18; // [rsp+30h] [rbp-38h]
  int v20; // [rsp+88h] [rbp+20h]

  v5 = a1;
  v6 = 0;
  v20 = 0;
  if ( std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 0
    || std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) <= a3 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) - a3;
  }
  std::ostream::sentry::sentry(&v17, v5);
  if ( v18 )
  {
    try
    {
      if ( (std::ios_base::flags((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) & 0x1C0) != 0x40 )
      {
        while ( v7 )
        {
          v8 = std::ios::fill(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
          v9 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
          LOBYTE(v10) = v8;
          if ( (unsigned int)std::streambuf::sputc(v9, v10) == -1 )
          {
            v6 = 4;
            v20 = 4;
            goto LABEL_14;
          }
          --v7;
        }
      }
      v11 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
      if ( std::streambuf::sputn(v11, a2, a3) == a3 )
      {
LABEL_14:
        while ( v7 )
        {
          v12 = std::ios::fill(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
          v13 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
          LOBYTE(v14) = v12;
          if ( (unsigned int)std::streambuf::sputc(v13, v14) == -1 )
          {
            v6 |= 4u;
            goto LABEL_17;
          }
          --v7;
        }
      }
      else
      {
        v6 = 4;
LABEL_17:
        v20 = v6;
      }
      std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL)), 0LL);
    }
    catch ( ... )
    {
      LOBYTE(v15) = 1;
      std::ios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v15);
      v5 = a1;
      v6 = v20;
    }
  }
  else
  {
    v6 = 4;
  }
  std::ios::setstate(v5 + *(int *)(*(_QWORD *)v5 + 4LL), v6, 0LL);
  std::ostream::sentry::~sentry(&v17);
  return v5;
}
