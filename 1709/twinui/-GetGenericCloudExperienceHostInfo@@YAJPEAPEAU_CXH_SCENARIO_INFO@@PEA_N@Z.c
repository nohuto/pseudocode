/*
 * XREFs of ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x1800FC704
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x18033DC8C (-s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsCflGetScenarioDataPresent @ 0x1800F4544 (IsCflGetScenarioDataPresent.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AJPEAX@Z$1?CflFreeBuffer@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18033D644 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AJPEAX@Z$1-CflFreeBuffer@@YAJ0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_CXH_SCENARIO_INFO@@P6AXPEAU1@@Z$1?DsrFreeCxhScenarioInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18033D65C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_CXH_SCENARIO_INFO@@P6AXPEAU1@@Z$1-Ds.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AJPEAX@Z$1?CflFreeBuffer@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18033D6C4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AJPEAX@Z$1-CflFreeBuffer@@YAJ0@ZU-$.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_CXH_SCENARIO_INFO@@P6AXPEAU1@@Z$1?DsrFreeCxhScenarioInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAU_CXH_SCENARIO_INFO@@XZ @ 0x18033D710 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_CXH_SCENARIO_INFO@@P6AXPEAU1@@Z$1-Ds.c)
 *     ?GetPinResetPolicyFailureState@@YA?AW4_NgcPinResetScenarioState@@XZ @ 0x18049FC38 (-GetPinResetPolicyFailureState@@YA-AW4_NgcPinResetScenarioState@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetGenericCloudExperienceHostInfo(_CXH_SCENARIO_INFO **scenarioInfo, bool *perUserScenario)
{
  int ScenarioData; // ebx
  wchar_t **v5; // rax
  _CXH_SCENARIO_INFO **v6; // rax
  HRESULT CxhScenarioInfo; // eax
  unsigned int v8; // edx
  char v9; // bl
  HRESULT CanCurrentUserResetNgcKey; // eax
  _CXH_SCENARIO_INFO **v11; // rax
  HRESULT v12; // eax
  _CXH_SCENARIO_INFO **v13; // rax
  _CXH_SCENARIO_INFO **v14; // rax
  _CXH_SCENARIO_INFO *m_ptr; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (__cdecl*)(void *),&CflFreeBuffer,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > scenarioId; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+28h]
  _NgcPinResetScenarioState newState; // [rsp+70h] [rbp+30h] BYREF
  int shouldReset; // [rsp+78h] [rbp+38h] BYREF
  _CXH_SCENARIO_TYPE scenarioType; // [rsp+80h] [rbp+40h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (__cdecl*)(_CXH_SCENARIO_INFO *),&DsrFreeCxhScenarioInfo,wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,0,std::nullptr_t> > > localScenarioInfo; // [rsp+88h] [rbp+48h] BYREF

  v18 = -2LL;
  *scenarioInfo = 0LL;
  *perUserScenario = 0;
  if ( IsCflGetScenarioDataPresent() )
  {
    scenarioId.m_ptr = 0LL;
    v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&scenarioId);
    ScenarioData = CflGetScenarioData(v5, 0LL, 0LL);
    if ( ScenarioData < 0 )
    {
LABEL_28:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&scenarioId);
      return (unsigned int)ScenarioData;
    }
    localScenarioInfo.m_ptr = 0LL;
    v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>>::operator&(&localScenarioInfo);
    CxhScenarioInfo = DsrGetCxhScenarioInfo(3LL, v6);
    ScenarioData = CxhScenarioInfo;
    if ( CxhScenarioInfo < 0 )
    {
      v8 = 174;
LABEL_21:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v8,
        "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        CxhScenarioInfo);
LABEL_27:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>>(&localScenarioInfo);
      goto LABEL_28;
    }
    v9 = 0;
    if ( CompareStringOrdinal(scenarioId.m_ptr, -1, localScenarioInfo.m_ptr->pszScenarioId, -1, 1) != 2 )
    {
      v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>>::operator&(&localScenarioInfo);
      CxhScenarioInfo = DsrGetCxhScenarioInfo(5LL, v13);
      ScenarioData = CxhScenarioInfo;
      if ( CxhScenarioInfo < 0 )
      {
        v8 = 204;
        goto LABEL_21;
      }
      if ( CompareStringOrdinal(scenarioId.m_ptr, -1, localScenarioInfo.m_ptr->pszScenarioId, -1, 1) == 2 )
        goto LABEL_26;
      v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>>::operator&(&localScenarioInfo);
      CxhScenarioInfo = DsrGetCxhScenarioInfo(8LL, v14);
      ScenarioData = CxhScenarioInfo;
      if ( CxhScenarioInfo < 0 )
      {
        v8 = 211;
        goto LABEL_21;
      }
      if ( CompareStringOrdinal(scenarioId.m_ptr, -1, localScenarioInfo.m_ptr->pszScenarioId, -1, 1) != 2 )
      {
LABEL_25:
        ScenarioData = -2146893807;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xDBu,
          "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
          -2146893807);
        goto LABEL_27;
      }
      v9 = 1;
LABEL_24:
      if ( !v9 )
        goto LABEL_25;
LABEL_26:
      m_ptr = localScenarioInfo.m_ptr;
      localScenarioInfo.m_ptr = 0LL;
      *scenarioInfo = m_ptr;
      ScenarioData = 0;
      goto LABEL_27;
    }
    newState = NgcPinResetScenarioState_Invalid;
    shouldReset = 0;
    scenarioType = NgcUnknown;
    *perUserScenario = 1;
    CanCurrentUserResetNgcKey = DsrCanCurrentUserResetNgcKey(0LL, &shouldReset, &scenarioType);
    if ( CanCurrentUserResetNgcKey >= 0 )
    {
      if ( shouldReset )
      {
        v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>>::operator&(&localScenarioInfo);
        CxhScenarioInfo = DsrGetCxhScenarioInfo((unsigned int)scenarioType, v11);
        ScenarioData = CxhScenarioInfo;
        if ( CxhScenarioInfo < 0 )
        {
          v8 = 189;
          goto LABEL_21;
        }
        v9 = 1;
        newState = NgcPinResetScenarioState_Launching;
        goto LABEL_14;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xB9u,
        "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        CanCurrentUserResetNgcKey);
    }
    newState = GetPinResetPolicyFailureState();
LABEL_14:
    v12 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &newState, 4u, 0LL) | 0x10000000;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xC8u, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v12);
    goto LABEL_24;
  }
  ScenarioData = -2146893807;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xA2u,
    "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    -2146893807);
  return (unsigned int)ScenarioData;
}
