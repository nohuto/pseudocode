/*
 * XREFs of ??1Completer@?$static_lazy@VUserPageTelemetry@@@details@wil@@QEAA@XZ @ 0x1801D5180
 * Callers:
 *     ??$?0$$$V@ChangeMoreUserSttingsInvoke@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801CE670 (--$-0$$$V@ChangeMoreUserSttingsInvoke@UserPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@.c)
 *     ??$?0$$$V@ChangePassword@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801CE730 (--$-0$$$V@ChangePassword@UserPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$$V@ConnectMSAccountGetInitResult@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801CE8B0 (--$-0$$$V@ConnectMSAccountGetInitResult@UserPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd.c)
 *     ??$?0$$$V@ConnectMSAccountGetProperty@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801CE970 (--$-0$$$V@ConnectMSAccountGetProperty@UserPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@.c)
 *     ??$?0$$$V@ConnectMSAccountInvoke@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801CEA30 (--$-0$$$V@ConnectMSAccountInvoke@UserPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$$V@UserTileGetDescription@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801CFE68 (--$-0$$$V@UserTileGetDescription@UserPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$$V@UserTileGetInitResult@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801CFF28 (--$-0$$$V@UserTileGetInitResult@UserPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$$V@UserTileGetNamedValue@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801CFFE8 (--$-0$$$V@UserTileGetNamedValue@UserPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$$V@UserTileWaitForAdminFlow@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801D00A8 (--$-0$$$V@UserTileWaitForAdminFlow@UserPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Instance@UserPageLogging@@KAPEAV1@XZ @ 0x1801DD27C (-Instance@UserPageLogging@@KAPEAV1@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<UserPageTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)UserPageLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
