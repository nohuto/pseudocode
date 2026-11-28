/*
 * XREFs of ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18004D5E0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18003F4A0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18003FB20 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x180059540 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x180059C50 (-OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18001784C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@w.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18005913C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x18029E680 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1802A3290 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUH.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1802A404C (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnShellHookMessage(
        CInputDialExperienceManager *this,
        unsigned __int64 msg,
        HWND__ *msgParam)
{
  unsigned __int8 ptr; // bl
  wil::ReportingKind v7; // edx
  bool v8; // cl
  unsigned __int64 v9; // r8
  __int64 v11; // rbp
  __int64 v12; // rbp
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *stringData; // rbx
  HRESULT v14; // eax
  unsigned int v15; // edx
  InputDialMenuStateModel *v16; // rcx
  HRESULT v17; // eax
  unsigned int v18; // edx
  InputDialMenuStateModel *v19; // rcx
  void *retaddr; // [rsp+58h] [rbp+0h]
  EventData payload; // [rsp+60h] [rbp+8h] BYREF
  HWND__ *hwndActive; // [rsp+70h] [rbp+18h] BYREF

  hwndActive = msgParam;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::SRWLock *)&this->_windowMessageServiceCallbackCookies,
    (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&payload);
  ptr = (unsigned __int8)this->_windowMessageService.ptr_;
  if ( payload.stringData )
    ReleaseSRWLockShared((PSRWLOCK)payload.stringData);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x6A1u,
    "OnShellHookMessage: hwnd=0x%08x, msg=%d, paired=%d",
    (_DWORD)msgParam,
    msg,
    ptr);
  if ( !ptr || !msgParam )
    return 0LL;
  v11 = msg - 18;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 && v12 != 4 )
      return 0LL;
    wil::Feature<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::ReportUsageToService(v8, v7, v9);
    std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::find(
      (std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64> >,0> > *)&this->_windowMessageServiceCallbackCookies._Myend,
      (std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > > *)&payload,
      &hwndActive);
    stringData = (std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *)payload.stringData;
    if ( payload.stringData != (const wchar_t *)this->_windowMessageServiceCallbackCookies._Myend )
      goto LABEL_17;
    if ( (unsigned int)IsShellFrameWindow(msgParam) )
    {
      payload.stringData = (const wchar_t *)GetModernAppWindow(msgParam);
      if ( payload.stringData )
        stringData = std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::find(
                       (std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64> >,0> > *)&this->_windowMessageServiceCallbackCookies._Myend,
                       (std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > > *)&hwndActive,
                       (HWND__ *const *)&payload)->_Ptr;
    }
    if ( stringData == (std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *)this->_windowMessageServiceCallbackCookies._Myend )
    {
      if ( !*(_BYTE *)(*(_QWORD *)&this->_sessionIdleDetectorCookie + 296LL)
        || (v14 = CInputDialExperienceManager::HandleSuppressMenuEvent(
                    (CInputDialExperienceManager *)((char *)this - 48),
                    0,
                    0LL),
            v14 >= 0) )
      {
LABEL_20:
        v16 = *(InputDialMenuStateModel **)&this->_sessionIdleDetectorCookie;
        payload.stringData = (const wchar_t *)msgParam;
        v17 = InputDialMenuStateModel::ProcessEvent(v16, (EventType)9, &payload);
        if ( v17 < 0 )
        {
          v18 = 1738;
LABEL_26:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            v18,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            v17);
          return 0LL;
        }
        return 0LL;
      }
      v15 = 1731;
    }
    else
    {
LABEL_17:
      v14 = CInputDialExperienceManager::HandleSuppressMenuEvent(
              (CInputDialExperienceManager *)((char *)this - 48),
              1,
              stringData->_Myval.second);
      if ( v14 >= 0 )
        goto LABEL_20;
      v15 = 1727;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v15,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v14);
    goto LABEL_20;
  }
  SetLastError(0);
  if ( (unsigned int)IsWindowInDestroy(msgParam) || GetLastError() == 1400 )
  {
    v19 = *(InputDialMenuStateModel **)&this->_sessionIdleDetectorCookie;
    payload.stringData = (const wchar_t *)msgParam;
    v17 = InputDialMenuStateModel::ProcessEvent(v19, (EventType)18, &payload);
    if ( v17 < 0 )
    {
      v18 = 1750;
      goto LABEL_26;
    }
  }
  return 0LL;
}
