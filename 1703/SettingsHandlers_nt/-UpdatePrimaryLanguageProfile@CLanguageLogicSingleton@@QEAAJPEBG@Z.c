/*
 * XREFs of ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180112A38
 * Callers:
 *     ?HandleNotification@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800FAE80 (-HandleNotification@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_Language.c)
 *     ?SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18011274C (-SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??_GCDisplayLanguageData@@QEAAPEAXI@Z @ 0x18016747C (--_GCDisplayLanguageData@@QEAAPEAXI@Z.c)
 *     ?GetSearchStatus@CDataDeployment@@QEAA?AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ @ 0x18023FED4 (-GetSearchStatus@CDataDeployment@@QEAA-AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ.c)
 *     ?ResetSearch@CDataDeployment@@QEAAXXZ @ 0x18023FFBC (-ResetSearch@CDataDeployment@@QEAAXXZ.c)
 *     ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x180242810 (-CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z.c)
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x180242BB0 (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 *     ?_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ @ 0x1802434F0 (-_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageLogicSingleton::UpdatePrimaryLanguageProfile(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2)
{
  unsigned int v3; // edx
  CDisplayLanguageLocalData *v4; // rcx
  int PrimaryLanguage; // edi
  LONG_PTR v6; // rbx
  CDisplayLanguageData *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  PrimaryLanguage = CDisplayLanguageLocalData::CreateInstance(&v8);
  if ( PrimaryLanguage >= 0 )
  {
    PrimaryLanguage = CDisplayLanguageLocalData::MakePrimaryLanguage(v4, a2);
    if ( PrimaryLanguage >= 0 )
    {
      v6 = *((_QWORD *)qword_180406448 + 1);
      *(_DWORD *)(v6 + 24) = 0;
      *(_BYTE *)(v6 + 28) = 0;
      *(_QWORD *)(v6 + 8) = *(_QWORD *)v6;
      if ( (int)CDisplayLanguageLocalData::_GetLocalResources(v6) >= 0
        && !SHTestTokenMembership(0LL, 0x222u)
        && (unsigned int)CDataDeployment::GetSearchStatus(*(_QWORD *)(v6 + 56)) == 3 )
      {
        CDataDeployment::ResetSearch(*(CDataDeployment **)(v6 + 56));
      }
    }
  }
  if ( v8 )
    CDisplayLanguageData::`scalar deleting destructor'(v8, v3);
  return (unsigned int)PrimaryLanguage;
}
