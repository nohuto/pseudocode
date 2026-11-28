/*
 * XREFs of ?GetActionDescription@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180168300
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     LUAIsAdminAndIsOSSilentElevationOn @ 0x18008D1AC (LUAIsAdminAndIsOSSilentElevationOn.c)
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x180168230 (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 *     LUAGetUACPromptPolicy @ 0x180292770 (LUAGetUACPromptPolicy.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::GetActionDescription(
        SystemSettings::DataModel::CRestorePCSettings *this,
        struct IInspectable **a2)
{
  struct IInspectable **v4; // r8
  wchar_t *v5; // rbp
  unsigned int ResourceStringValue; // esi
  DWORD LastError; // edi
  __int64 v8; // rbx
  struct tagLOG_PARTIAL_MSG *v9; // rax
  int v11; // [rsp+88h] [rbp+10h] BYREF
  int v12; // [rsp+90h] [rbp+18h] BYREF

  *a2 = 0LL;
  if ( (int)LUAGetUACPromptPolicy(&v11, &v12) >= 0 && v11 && v12 == 3 )
  {
    v5 = L"SystemSettings_Misc_RestorePC_DisableUACDescription";
  }
  else if ( (unsigned int)LUAIsAdminAndIsOSSilentElevationOn() )
  {
    v5 = *(wchar_t **)(*((_QWORD *)this + 10) + 48LL);
  }
  else
  {
    v5 = L"SystemSettings_Misc_RestorePC_DisableDescription";
  }
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v5, a2, v4);
  LastError = GetLastError();
  v8 = CurrentIP();
  v9 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CRestorePCSettings::GetActionDescription - Settings Item being displayed: %s, Return: %x",
         (const char *)v5,
         ResourceStringValue);
  WdsSetupLogMessageW(
    v9,
    0LL,
    L"D",
    0LL,
    82,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
    L"SystemSettings::DataModel::CRestorePCSettings::GetActionDescription",
    v8,
    LastError,
    0LL,
    0);
  return ResourceStringValue;
}
