/*
 * XREFs of ?SetZBand@CCortanaExperienceManager@@AEAAJW4ZBID@@@Z @ 0x1800F59CC
 * Callers:
 *     ?OnViewHidden@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18004DB20 (-OnViewHidden@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_OnWindowSizeChangeHandled@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F4A00 (-_OnWindowSizeChangeHandled@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?MinimizeToBoxMode@CCortanaExperienceManager@@UEAAJXZ @ 0x18035C220 (-MinimizeToBoxMode@CCortanaExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCortanaExperienceManager::SetZBand(__int64 a1, int a2)
{
  __int64 v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 444) == a2 )
    return 0LL;
  v3 = *(_QWORD *)(a1 + 472);
  if ( !v3 )
    return 0LL;
  *(_DWORD *)(a1 + 444) = a2;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9ED,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v4,
    v6);
  return v5;
}
