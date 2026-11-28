/*
 * XREFs of ?get_Description@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E4090
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180078754 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem::get_Description(
        SystemSettings::DataModel **this,
        HSTRING *a2,
        HSTRING *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  int String; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v3 = -2147467261;
    v4 = 1288LL;
    v5 = 2147500035LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)v5);
    return v3;
  }
  String = SystemSettings::DataModel::WindowsCreateString(this[30], (unsigned __int16 *)a2, a3);
  v3 = String;
  if ( String < 0 )
  {
    v5 = (unsigned int)String;
    v4 = 1289LL;
    goto LABEL_5;
  }
  return v3;
}
