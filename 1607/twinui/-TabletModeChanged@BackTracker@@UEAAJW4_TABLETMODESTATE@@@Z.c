/*
 * XREFs of ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1800B4ED0
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x1800B5340 (-PerformDelayedInitialization@BackTracker@@UEAAJXZ.c)
 * Callees:
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x1800B4D44 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BackTracker::TabletModeChanged(__int64 a1, int a2)
{
  bool v2; // zf
  int v3; // edx
  int v4; // eax
  __int64 v5; // rdi
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-8h]
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 472) == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16E,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL,
      v8);
  }
  else
  {
    v2 = a2 == 1;
    v3 = 2;
    v4 = !v2 + 2;
    if ( *(_DWORD *)(a1 + 472) == v4 )
      return 0LL;
    *(_DWORD *)(a1 + 472) = v4;
    v5 = a1 - 80;
    if ( v2 )
    {
      if ( *(_DWORD *)(v5 + 552) != 1 )
        goto LABEL_6;
      v7 = 495LL;
    }
    else
    {
      if ( *(_DWORD *)(v5 + 552) != 1 )
      {
        v3 = 3;
LABEL_6:
        BackTracker::Reset(a1 - 80, v3);
        return 0LL;
      }
      v7 = 503LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL,
      v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x179,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL,
      v9);
    BackTracker::Reset(v5, 0);
  }
  return 2147947423LL;
}
