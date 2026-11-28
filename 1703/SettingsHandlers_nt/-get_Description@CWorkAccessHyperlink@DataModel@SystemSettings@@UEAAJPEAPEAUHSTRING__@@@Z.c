/*
 * XREFs of ?get_Description@CWorkAccessHyperlink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C4C10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ @ 0x1801C457C (-IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ.c)
 *     ?IsMachineDomainJoined@DataModel@SystemSettings@@YA_NXZ @ 0x1801C45E4 (-IsMachineDomainJoined@DataModel@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWorkAccessHyperlink::get_Description(
        SystemSettings::DataModel::CWorkAccessHyperlink *this,
        HSTRING *a2)
{
  CloudDomainJoin::DataModel *v3; // rcx
  HSTRING *v4; // r8
  int ResourceStringById; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( SystemSettings::DataModel::IsMachineDomainJoined(this)
    || CloudDomainJoin::DataModel::IsMachineCloudDomainJoined(v3) )
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_PCSystem_WorkAccess_DisconnectDescription",
                           a2,
                           v4);
    if ( ResourceStringById < 0 )
    {
      v6 = 790LL;
      goto LABEL_7;
    }
  }
  else
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_PCSystem_WorkAccess_ConnectDescription",
                           a2,
                           v4);
    if ( ResourceStringById < 0 )
    {
      v6 = 794LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pcsystem\\pcsystemrenamehandler.cpp",
        (const char *)(unsigned int)ResourceStringById);
      return (unsigned int)ResourceStringById;
    }
  }
  return 0LL;
}
