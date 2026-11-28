/*
 * XREFs of ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x1800621EC
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _lambda_e1143e9fc70728f8d38325342a0b9b8b_::operator() @ 0x1800C24E0 (_lambda_e1143e9fc70728f8d38325342a0b9b8b_--operator().c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$unordered_map@U_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@@std@@@Z @ 0x1800C3048 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProf.c)
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18016BA34 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?SetStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016D168 (-SetStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z @ 0x1800629A4 (--0sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x180063C04 (--1sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::operator<<<std::char_traits<char>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  __int64 v5; // r14
  __int64 v6; // rsi
  char v7; // r15
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  char v11; // r14
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  _BYTE v16[64]; // [rsp+28h] [rbp-40h] BYREF
  int v18; // [rsp+80h] [rbp+18h]

  v3 = a1;
  v4 = 0;
  v18 = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_BYTE *)(a2 + v5) );
  if ( std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 0
    || std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) <= v5 )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) - v5;
  }
  std::ostream::sentry::sentry(v16, v3);
  if ( v16[8] )
  {
    try
    {
      if ( (std::ios_base::flags((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) & 0x1C0) != 0x40 )
      {
        while ( v6 > 0 )
        {
          v7 = std::ios::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          v8 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          LOBYTE(v9) = v7;
          if ( (unsigned int)std::streambuf::sputc(v8, v9) == -1 )
            goto LABEL_16;
          --v6;
        }
      }
      v10 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
      if ( std::streambuf::sputn(v10, a2, v5) == v5 )
      {
        while ( v6 > 0 )
        {
          v11 = std::ios::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          v12 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          LOBYTE(v13) = v11;
          if ( (unsigned int)std::streambuf::sputc(v12, v13) == -1 )
            goto LABEL_16;
          --v6;
        }
      }
      else
      {
LABEL_16:
        v4 = 4;
        v18 = 4;
      }
      std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL)), 0LL);
    }
    catch ( ... )
    {
      LOBYTE(v14) = 1;
      std::ios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v14);
      v3 = a1;
      v4 = v18;
    }
  }
  else
  {
    v4 = 4;
  }
  std::ios::setstate(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v4, 0LL);
  std::ostream::sentry::~sentry(v16);
  return v3;
}
