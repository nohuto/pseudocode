/*
 * XREFs of ?GetNamedValue@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B5D70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem::GetNamedValue(
        const WCHAR **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  const unsigned __int16 *v8; // r8
  int String; // eax
  unsigned __int64 v10; // r9
  const unsigned __int16 *v11; // r8
  int v12; // eax
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a3 )
  {
    v6 = -2147467261;
    v7 = 1358LL;
LABEL_13:
    v10 = v6;
    goto LABEL_14;
  }
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180290068, (const unsigned __int16 *)a3) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(this[28], a3);
    v6 = String;
    if ( String < 0 )
    {
      v10 = (unsigned int)String;
      v7 = 1365LL;
LABEL_14:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
        (const char *)v10);
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180316DD8, v8) )
  {
    v12 = SystemSettings::DataModel::PropValueHelper::CreateString(this[31], a3);
    v6 = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v7 = 1369LL;
      goto LABEL_14;
    }
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180316DF0, v11) )
    {
      v6 = -2147024809;
      v7 = 1376LL;
      goto LABEL_13;
    }
    v13 = SystemSettings::DataModel::PropValueHelper::CreateString(this[34], a3);
    v6 = v13;
    if ( v13 < 0 )
    {
      v10 = (unsigned int)v13;
      v7 = 1373LL;
      goto LABEL_14;
    }
  }
  return v6;
}
