/*
 * XREFs of ??1Completer@?$static_lazy@VOtherUsersPageTelemetry@@@details@wil@@QEAA@XZ @ 0x1801D50A0
 * Callers:
 *     ??$?0$$$V@AddAccountGetProperty@OtherUsersPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801CDB30 (--$-0$$$V@AddAccountGetProperty@OtherUsersPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@.c)
 *     ??$?0$$$V@AddAcountInvoke@OtherUsersPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801CDBF0 (--$-0$$$V@AddAcountInvoke@OtherUsersPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$$V@AddDomainAccountInvoke@OtherUsersPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801CDCB0 (--$-0$$$V@AddDomainAccountInvoke@OtherUsersPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@.c)
 *     ??$?0$$$V@ChangeUserTypeInvoke@OtherUsersPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801CE7F0 (--$-0$$$V@ChangeUserTypeInvoke@OtherUsersPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@.c)
 *     ??$?0$$$V@UserItemCreate@OtherUsersPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801CFAA8 (--$-0$$$V@UserItemCreate@OtherUsersPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$$V@UserItemGetNamedValue@OtherUsersPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801CFB68 (--$-0$$$V@UserItemGetNamedValue@OtherUsersPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@.c)
 *     ??$?0$$$V@UserItemUpdateUser@OtherUsersPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801CFC28 (--$-0$$$V@UserItemUpdateUser@OtherUsersPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$$V@UserListGetSettingsCollection@OtherUsersPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801CFCE8 (--$-0$$$V@UserListGetSettingsCollection@OtherUsersPageTelemetry@@AEAA@U-$integral_constant@D$0A@.c)
 *     ??$?0$$$V@UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801CFDA8 (--$-0$$$V@UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@AEAA@U-$integral_constant@D$0.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Instance@OtherUsersPageLogging@@KAPEAV1@XZ @ 0x1801DD14C (-Instance@OtherUsersPageLogging@@KAPEAV1@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<OtherUsersPageTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)OtherUsersPageLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
