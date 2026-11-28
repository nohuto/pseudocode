/*
 * XREFs of _lambda_a9aeb085e15e55e8e9c992d85eedbca6_::operator() @ 0x1804B24C0
 * Callers:
 *     _lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_::operator() @ 0x1804B2594 (_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_--operator().c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z @ 0x18017B5A8 (--A-$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PEAU.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall lambda_a9aeb085e15e55e8e9c992d85eedbca6_::operator()(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v9);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x233,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v3);
    JUMPOUT(0x1804B258ALL);
  }
  v4 = std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](*(_QWORD **)a1, &v9);
  v5 = v4;
  if ( *(_DWORD *)(v4 + 16) )
  {
    if ( !*(_QWORD *)(v4 + 8) )
      *(_QWORD *)(v4 + 8) = **(_QWORD **)(a1 + 8);
  }
  else
  {
    v6 = *(_QWORD *)v4;
    *(_QWORD *)(v4 + 8) = **(_QWORD **)(a1 + 8);
    if ( v6 )
    {
      LOBYTE(v4) = -(*(char (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 16) + 712LL) + 32LL))(
                      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 712LL),
                      **(_QWORD **)(a1 + 8));
      *(_DWORD *)(v5 + 16) = 2 - ((_BYTE)v4 != 0);
    }
    else
    {
      v4 = *(_QWORD *)(a1 + 8);
      *(_QWORD *)v5 = *(_QWORD *)v4;
      *(_DWORD *)(v5 + 16) = 1;
    }
  }
  return v4;
}
