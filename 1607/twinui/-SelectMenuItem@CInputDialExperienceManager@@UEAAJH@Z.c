/*
 * XREFs of ?SelectMenuItem@CInputDialExperienceManager@@UEAAJH@Z @ 0x18039FE60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z @ 0x1803A0774 (-SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::SelectMenuItem(CInputDialExperienceManager *this, int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1216,
    "SelectMenuItem: index=%d",
    a2);
  v4 = CInputDialExperienceManager::SendReactivateEvent(
         (CInputDialExperienceManager *)((char *)this - 104),
         L"SelectItem",
         a2);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4C1,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  return v5;
}
