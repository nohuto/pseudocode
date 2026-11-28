/*
 * XREFs of ?Relaunch@CCortanaExperienceManager@@AEAAJW4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004CF40
 * Callers:
 *     ?ShowInternal@CCortanaExperienceManager@@AEAAJW4ShowOptions@CSingleViewShellExperience@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004CDF4 (-ShowInternal@CCortanaExperienceManager@@AEAAJW4ShowOptions@CSingleViewShellExperience@@W4Cortan.c)
 *     ?MinimizeToBoxMode@CCortanaExperienceManager@@UEAAJXZ @ 0x18035C220 (-MinimizeToBoxMode@CCortanaExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?NotifyAppWithTransitionType@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@_N@Z @ 0x18004E3B8 (-NotifyAppWithTransitionType@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@W4CortanaAppTransiti.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::Relaunch(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  _BYTE v9[24]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v9, off_1805DA610);
  LOBYTE(v5) = 1;
  v6 = CCortanaExperienceManager::NotifyAppWithTransitionType(a1, *(_QWORD *)(v4 + 24), a2, v5);
  v7 = v6;
  v10 = 0LL;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x932,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v6,
    -2);
  return v7;
}
