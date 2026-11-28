/*
 * XREFs of ?DoGenericAsyncWork@CJoinCloudDomain@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C39E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z @ 0x18009211C (-LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::CJoinCloudDomain::DoGenericAsyncWork(
        HWND *this,
        __int64 a2,
        __int64 a3,
        char a4)
{
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v5 = LaunchCloudExperienceHost(L"ms-cxh://MOSET/AAD", this[33], (enum CloudExperienceHostResult *)&v7, a4);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      752LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pcsystem\\pcsystemrenamehandler.cpp",
      (const char *)(unsigned int)v5);
  if ( v7 == 1 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      753LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pcsystem\\pcsystemrenamehandler.cpp",
      (const char *)0x80004005LL);
  this[33] = 0LL;
  SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___((__int64)&SystemSettings::DataModel::g_DomainPCRenameSingleton);
}
