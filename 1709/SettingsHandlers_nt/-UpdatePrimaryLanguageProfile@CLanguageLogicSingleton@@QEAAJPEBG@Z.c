/*
 * XREFs of ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180124E28
 * Callers:
 *     ?HandleNotification@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800D89A0 (-HandleNotification@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_Language.c)
 *     ?SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180124B0C (-SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??_GCDisplayLanguageData@@QEAAPEAXI@Z @ 0x180122480 (--_GCDisplayLanguageData@@QEAAPEAXI@Z.c)
 *     ?GetSearchStatus@CDataDeployment@@QEAA?AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ @ 0x1801FCE58 (-GetSearchStatus@CDataDeployment@@QEAA-AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ.c)
 *     ?ResetSearch@CDataDeployment@@QEAAXXZ @ 0x1801FCF2C (-ResetSearch@CDataDeployment@@QEAAXXZ.c)
 *     ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x180200AE8 (-CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z.c)
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x180200E80 (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 *     ?_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ @ 0x1802017A0 (-_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageLogicSingleton::UpdatePrimaryLanguageProfile(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2)
{
  CDisplayLanguageLocalData *v3; // rcx
  int PrimaryLanguage; // edi
  LONG_PTR v5; // rbx
  CDisplayLanguageData *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  PrimaryLanguage = CDisplayLanguageLocalData::CreateInstance(&v7);
  if ( PrimaryLanguage >= 0 )
  {
    PrimaryLanguage = CDisplayLanguageLocalData::MakePrimaryLanguage(v3, a2);
    if ( PrimaryLanguage >= 0 )
    {
      v5 = *((_QWORD *)qword_1803B9588 + 1);
      *(_DWORD *)(v5 + 24) = 0;
      *(_BYTE *)(v5 + 28) = 0;
      *(_QWORD *)(v5 + 8) = *(_QWORD *)v5;
      if ( (int)CDisplayLanguageLocalData::_GetLocalResources(v5) >= 0
        && !SHTestTokenMembership(0LL, 0x222u)
        && (unsigned int)CDataDeployment::GetSearchStatus(*(_QWORD *)(v5 + 56)) == 3 )
      {
        CDataDeployment::ResetSearch(*(CDataDeployment **)(v5 + 56));
      }
    }
  }
  if ( v7 )
    CDisplayLanguageData::`scalar deleting destructor'(v7);
  return (unsigned int)PrimaryLanguage;
}
