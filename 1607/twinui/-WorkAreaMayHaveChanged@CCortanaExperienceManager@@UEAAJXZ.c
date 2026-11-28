/*
 * XREFs of ?WorkAreaMayHaveChanged@CCortanaExperienceManager@@UEAAJXZ @ 0x18035D5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?PositionAlongsideStart@CCortanaExperienceManager@@AEAAJXZ @ 0x18004E36C (-PositionAlongsideStart@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F62F0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::WorkAreaMayHaveChanged(CCortanaExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 124) != 2 || !*((_BYTE *)this + 850) )
    return 0LL;
  v2 = CCortanaExperienceManager::PositionAlongsideStart(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25F,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v5 = CCortanaExperienceManager::PositionCortanaWindow(this, (ViewWrapperBase **)this + 56);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x260,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
