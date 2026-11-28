/*
 * XREFs of ?AllowForegroundRights@CCortanaExperienceManager@@QEAAJXZ @ 0x18035BC28
 * Callers:
 *     ?EnsureForegroundRights@CCortanaExperienceManager@@UEAAJXZ @ 0x18004DC20 (-EnsureForegroundRights@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z @ 0x1800F51C4 (-SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?EnsureRegisteredForForegroundControl@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F8098 (-EnsureRegisteredForForegroundControl@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCortanaExperienceManager::AllowForegroundRights(CCortanaExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CCortanaExperienceManager::EnsureRegisteredForForegroundControl(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1016LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 105) + 24LL))(*((_QWORD *)this + 105));
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1017LL;
    goto LABEL_3;
  }
  return 0LL;
}
