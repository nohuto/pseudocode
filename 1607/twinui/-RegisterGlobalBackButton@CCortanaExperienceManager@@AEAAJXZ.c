/*
 * XREFs of ?RegisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ @ 0x18004CC70
 * Callers:
 *     ?OnViewShown@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18004D930 (-OnViewShown@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004E040 (-Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell.c)
 * Callees:
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x18001B020 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F5A70 (-EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::RegisterGlobalBackButton(CCortanaExperienceManager *this)
{
  char *v2; // rsi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  int v6; // eax
  char *v7; // r9
  __int64 (__fastcall *v8)(__int64, unsigned int, unsigned int, __int64, __int64); // rax
  int v9; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v2 = (char *)this + 876;
  if ( *((_DWORD *)this + 219) )
    return 0LL;
  v3 = CCortanaExperienceManager::EnsureImmersiveShell(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA48,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v3,
      v13);
  }
  else
  {
    v15 = 0LL;
    v5 = *((_QWORD *)this + 93);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
    v6 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           &SID_ShellTargetingTracker,
           &GUID_c59a546b_412b_40f3_b151_9b3202e2835f,
           &v15);
    v4 = v6;
    if ( v6 < 0 )
    {
      v11 = (unsigned int)v6;
      v12 = 2635LL;
    }
    else
    {
      v7 = (char *)this + 40;
      v8 = *(__int64 (__fastcall **)(__int64, unsigned int, unsigned int, __int64, __int64))(*(_QWORD *)v15 + 24LL);
      v13 = (int)v2;
      if ( v8 == ShellTargetingTracker::RegisterContract )
        v9 = ShellTargetingTracker::RegisterContract(v15, 3u, 1u, (__int64)v7, (__int64)v2);
      else
        v9 = ((__int64 (__fastcall *)(__int64, __int64, __int64, char *))v8)(v15, 3LL, 1LL, v7);
      v4 = v9;
      if ( v9 >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
        return 0LL;
      }
      v11 = (unsigned int)v9;
      v12 = 2637LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v11,
      v13);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  }
  return v4;
}
