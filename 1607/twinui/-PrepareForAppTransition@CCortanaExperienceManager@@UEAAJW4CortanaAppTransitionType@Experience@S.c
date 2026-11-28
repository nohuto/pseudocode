/*
 * XREFs of ?PrepareForAppTransition@CCortanaExperienceManager@@UEAAJW4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004DD70
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyAppWithTransitionType@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@_N@Z @ 0x18004E3B8 (-NotifyAppWithTransitionType@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@W4CortanaAppTransiti.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::PrepareForAppTransition(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  _BYTE v8[24]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 436) )
    *(_BYTE *)(a1 + 436) = 1;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v8, off_1805D74A8);
  v5 = CCortanaExperienceManager::NotifyAppWithTransitionType(a1, *(_QWORD *)(v4 + 24), a2, 0LL);
  v6 = v5;
  v9 = 0LL;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B0,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v5,
    -2);
  return v6;
}
