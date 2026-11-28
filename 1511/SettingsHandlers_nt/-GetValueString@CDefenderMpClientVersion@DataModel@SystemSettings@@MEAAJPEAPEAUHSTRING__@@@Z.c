/*
 * XREFs of ?GetValueString@CDefenderMpClientVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801FF6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z @ 0x1800F0334 (--$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z.c)
 *     ?RefreshProductVersion@CDataLayerBase@@QEAAXXZ @ 0x1801FFE4C (-RefreshProductVersion@CDataLayerBase@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderMpClientVersion::GetValueString(
        SystemSettings::DataModel::CDefenderMpClientVersion *this,
        HSTRING *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  HSTRING v5; // rcx
  HSTRING v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v9; // [rsp+40h] [rbp+18h] BYREF

  CDataLayerBase::RefreshProductVersion(this);
  v9 = 0LL;
  v3 = Microsoft::WRL::Wrappers::HString::Set<150>(&v9, word_1803A5C2C);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = v9;
    v9 = 0LL;
    v5 = 0LL;
    *a2 = v6;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      241LL,
      (__int64)"Shell\\SystemSettingsThreshold\\inc\\WindowsDefenderDataLayer.h",
      (const char *)(unsigned int)v3);
    v5 = v9;
  }
  WindowsDeleteString(v5);
  return v4;
}
