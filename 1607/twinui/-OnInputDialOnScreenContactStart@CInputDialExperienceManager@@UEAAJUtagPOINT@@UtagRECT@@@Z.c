/*
 * XREFs of ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x18039ED10
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18010EEA0 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z @ 0x18039D3BC (-CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$OnScreenByContactStart@AEAJAEAJ@InputDialTelemetry@InputDial@@SAXAEAJ0@Z @ 0x18039C430 (--$OnScreenByContactStart@AEAJAEAJ@InputDialTelemetry@InputDial@@SAXAEAJ0@Z.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x18039D744 (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ.c)
 *     ?SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UEAAJXZ @ 0x1803A0130 (-SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnInputDialOnScreenContactStart(
        CInputDialExperienceManager *this,
        struct tagPOINT a2,
        struct tagRECT *a3)
{
  int KnownOnScreenInfo; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct tagPOINT v9; // [rsp+68h] [rbp+10h] BYREF

  v9 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    865,
    "ContactStart: x=%d,y=%d, left=%ld, right=%ld, top=%ld, bottom=%ld",
    a2.x,
    a2.y,
    a3->left,
    a3->right,
    a3->top,
    a3->bottom);
  CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked((InputDialMenuStateModel **)this - 3);
  if ( !*((_BYTE *)this + 446) )
  {
    *((_BYTE *)this + 446) = 1;
    InputDial::InputDialTelemetry::OnScreenByContactStart<long &,long &>((int *)&v9, &v9.y);
  }
  *((struct tagPOINT *)this + 56) = v9;
  *(struct tagRECT *)((char *)this + 456) = *a3;
  KnownOnScreenInfo = CInputDialExperienceManager::SendLastKnownOnScreenInfo((CInputDialExperienceManager *)((char *)this + 80));
  v6 = KnownOnScreenInfo;
  if ( KnownOnScreenInfo >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x36C,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)KnownOnScreenInfo);
  return v6;
}
