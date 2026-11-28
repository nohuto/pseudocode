/*
 * XREFs of ?UnregisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ @ 0x18004CB4C
 * Callers:
 *     ?OnViewDestroyed@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18004DA10 (-OnViewDestroyed@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Hide@CCortanaExperienceManager@@UEAAJXZ @ 0x18004DE30 (-Hide@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?MinimizeToBoxMode@CCortanaExperienceManager@@UEAAJXZ @ 0x18035C220 (-MinimizeToBoxMode@CCortanaExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x18001AEC0 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F5A70 (-EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::UnregisterGlobalBackButton(CCortanaExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(ShellTargetingTracker *, int); // rax
  int v8; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ShellTargetingTracker *v14; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 219) )
    return 0LL;
  v2 = CCortanaExperienceManager::EnsureImmersiveShell(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA56,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v2,
      v12);
  }
  else
  {
    v14 = 0LL;
    v4 = *((_QWORD *)this + 93);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    v5 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, ShellTargetingTracker **))(*(_QWORD *)v4 + 24LL))(
           v4,
           &SID_ShellTargetingTracker,
           &GUID_c59a546b_412b_40f3_b151_9b3202e2835f,
           &v14);
    v3 = v5;
    if ( v5 < 0 )
    {
      v10 = (unsigned int)v5;
      v11 = 2649LL;
    }
    else
    {
      v6 = *((unsigned int *)this + 219);
      v7 = *(__int64 (__fastcall **)(ShellTargetingTracker *, int))(*(_QWORD *)v14 + 32LL);
      if ( v7 == ShellTargetingTracker::UnregisterContract )
        v8 = ShellTargetingTracker::UnregisterContract(v14, v6);
      else
        v8 = v7(v14, v6);
      v3 = v8;
      if ( v8 >= 0 )
      {
        *((_DWORD *)this + 219) = 0;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
        return 0LL;
      }
      v10 = (unsigned int)v8;
      v11 = 2651LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v10,
      v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  }
  return v3;
}
