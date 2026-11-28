/*
 * XREFs of ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18012BF28
 * Callers:
 *     ?HandleNotification@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180109300 (-HandleNotification@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_Language.c)
 *     ?SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18012B998 (-SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??_GCDisplayLanguageData@@QEAAPEAXI@Z @ 0x1801284A4 (--_GCDisplayLanguageData@@QEAAPEAXI@Z.c)
 *     ?GetSearchStatus@CDataDeployment@@QEAA?AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ @ 0x18029D094 (-GetSearchStatus@CDataDeployment@@QEAA-AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ.c)
 *     ?ResetSearch@CDataDeployment@@QEAAXXZ @ 0x18029D188 (-ResetSearch@CDataDeployment@@QEAAXXZ.c)
 *     ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x18029FC54 (-CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z.c)
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x1802A0010 (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 *     ?_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ @ 0x1802A09D4 (-_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLanguageLogicSingleton::UpdatePrimaryLanguageProfile(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2)
{
  int *Value; // rbx
  unsigned int v4; // ecx
  CDisplayLanguageLocalData *v5; // rcx
  int PrimaryLanguage; // esi
  LONG_PTR v7; // rdi
  unsigned int v8; // edx
  __int64 v9; // r14
  CDisplayLanguageData *v10; // rcx
  int v12; // [rsp+28h] [rbp-40h]
  CDisplayLanguageData *v13; // [rsp+70h] [rbp+8h] BYREF
  DWORD v14; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  v13 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &g_LanguageLogicSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
        &asc_18039B080[479LL - v4],
        &g_LanguageLogicSingleton);
  }
  v13 = 0LL;
  PrimaryLanguage = CDisplayLanguageLocalData::CreateInstance(&v13);
  if ( PrimaryLanguage >= 0 )
  {
    PrimaryLanguage = CDisplayLanguageLocalData::MakePrimaryLanguage(v5, a2);
    if ( PrimaryLanguage >= 0 )
    {
      v7 = *((_QWORD *)qword_18044F1B8 + 1);
      *(_DWORD *)(v7 + 24) = 0;
      *(_BYTE *)(v7 + 28) = 0;
      *(_QWORD *)(v7 + 8) = *(_QWORD *)v7;
      if ( (int)CDisplayLanguageLocalData::_GetLocalResources(v7) >= 0
        && !SHTestTokenMembership(0LL, 0x222u)
        && (unsigned int)CDataDeployment::GetSearchStatus(*(_QWORD *)(v7 + 56)) == 3 )
      {
        CDataDeployment::ResetSearch(*(CDataDeployment **)(v7 + 56));
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v12 = PrimaryLanguage;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Cu,
      &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
      &asc_18039B080[v9],
      &g_LanguageLogicSingleton,
      v12,
      -2LL,
      Value);
  }
  v10 = v13;
  v13 = 0LL;
  if ( v10 )
    CDisplayLanguageData::`scalar deleting destructor'(v10);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)PrimaryLanguage;
}
