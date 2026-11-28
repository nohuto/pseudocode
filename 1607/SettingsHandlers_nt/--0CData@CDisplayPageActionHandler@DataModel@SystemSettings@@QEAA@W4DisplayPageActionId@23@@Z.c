/*
 * XREFs of ??0CData@CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@23@@Z @ 0x180014FC4
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Display_AdapterProperties__ @ 0x1800017F0 (SystemSettings--DataModel--_dynamic_initializer_for__c_SystemSettings_Display_AdapterProperties_.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Display_ColorCalibration__ @ 0x180001810 (SystemSettings--DataModel--_dynamic_initializer_for__c_SystemSettings_Display_ColorCalibration__.c)
 *     ??0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@12@@Z @ 0x1800B9894 (--0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@12@@Z.c)
 *     ??0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B99E8 (--0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayPageActionHandler::CData::CData(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  const wchar_t *v10; // rax

  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 16) = a2;
  *(_DWORD *)a1 = 7;
  *(_QWORD *)(a1 + 8) = SystemSettings::DataModel::CDisplayPageActionHandler::CreateInstance;
  v2 = a2 - 1;
  if ( !v2 )
  {
    v10 = L"SystemSettings_Display_Apply";
    goto LABEL_11;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    v10 = L"SystemSettings_Display_Cancel";
    goto LABEL_11;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v10 = L"SystemSettings_Display_Advanced_Apply";
    goto LABEL_11;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v10 = L"SystemSettings_Display_Advanced_Cancel";
    goto LABEL_11;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v10 = L"SystemSettings_Display_IdentifyMonitors";
    goto LABEL_11;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v10 = L"SystemSettings_Display_DetectMonitors";
    goto LABEL_11;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v10 = L"SystemSettings_Display_ConnectWireless";
    goto LABEL_11;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v10 = L"SystemSettings_Display_ColorCalibration";
    goto LABEL_11;
  }
  if ( v9 == 1 )
  {
    v10 = L"SystemSettings_Display_AdapterProperties";
LABEL_11:
    *(_QWORD *)(a1 + 24) = v10;
  }
  return a1;
}
