/*
 * XREFs of ?GetValueString@CDefenderMpClientVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180231860
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E3D60 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z @ 0x18022FB28 (--$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z.c)
 *     ?RefreshProductVersion@CDataLayerBase@@QEAAXXZ @ 0x1802320B0 (-RefreshProductVersion@CDataLayerBase@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderMpClientVersion::GetValueString(
        SystemSettings::DataModel::CDefenderMpClientVersion *this,
        HSTRING *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  HSTRING v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v8; // [rsp+40h] [rbp+18h] BYREF

  CDataLayerBase::RefreshProductVersion(this);
  v8 = 0LL;
  v3 = Microsoft::WRL::Wrappers::HString::Set<150>(&v8, word_180451C58);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = v8;
    v8 = 0LL;
    *a2 = v5;
    WindowsDeleteString(0LL);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12D,
      (__int64)"Shell\\SystemSettingsThreshold\\inc\\WindowsDefenderDataLayer.h",
      (const char *)(unsigned int)v3);
    SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&v8);
  }
  return v4;
}
