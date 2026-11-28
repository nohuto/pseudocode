/*
 * XREFs of ?get_Description@CWorkAccessHyperlink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CB6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ @ 0x1801CB1CC (-IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ.c)
 *     ?IsMachineDomainJoined@DataModel@SystemSettings@@YA_NXZ @ 0x1801CB238 (-IsMachineDomainJoined@DataModel@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWorkAccessHyperlink::get_Description(
        SystemSettings::DataModel::CWorkAccessHyperlink *this,
        HSTRING *a2)
{
  CloudDomainJoin::DataModel *v3; // rcx
  HSTRING *v4; // r8
  int ResourceStringById; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( SystemSettings::DataModel::IsMachineDomainJoined(this)
    || CloudDomainJoin::DataModel::IsMachineCloudDomainJoined(v3) )
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_PCSystem_WorkAccess_DisconnectDescription",
                           a2,
                           v4);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v7 = 782LL;
      goto LABEL_7;
    }
  }
  else
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_PCSystem_WorkAccess_ConnectDescription",
                           a2,
                           v4);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v7 = 786LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pcsystem\\pcsystemrenamehandler.cpp",
        (const char *)(unsigned int)ResourceStringById);
      return v6;
    }
  }
  return 0LL;
}
