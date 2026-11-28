/*
 * XREFs of ?EnsureInputHostManager@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F59EC
 * Callers:
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F62F0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCreated@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F7EA0 (-OnViewCreated@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F5A70 (-EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCortanaExperienceManager::EnsureInputHostManager(CCortanaExperienceManager *this)
{
  __int64 *v1; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (__int64 *)((char *)this + 792);
  if ( *((_QWORD *)this + 99) )
    return 0LL;
  v4 = CCortanaExperienceManager::EnsureImmersiveShell(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 2403LL;
  }
  else
  {
    v6 = *((_QWORD *)this + 93);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1);
    v4 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &SID_InputHostLayout,
           &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
           v1);
    v5 = v4;
    if ( v4 >= 0 )
      return 0LL;
    v7 = 2404LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v4,
    v8);
  return v5;
}
