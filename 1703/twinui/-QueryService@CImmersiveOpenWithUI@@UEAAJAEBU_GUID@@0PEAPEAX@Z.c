/*
 * XREFs of ?QueryService@CImmersiveOpenWithUI@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180296530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImmersiveOpenWithUI::QueryService(
        CImmersiveOpenWithUI *this,
        const _GUID *serviceId,
        const _GUID *riid,
        void **ppv)
{
  __int64 v4; // rax
  char *m_confirmButton; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax

  *ppv = 0LL;
  if ( this->m_confirmButton )
  {
    v4 = *(_QWORD *)&IID_IExecuteCommandHost.Data1 - *(_QWORD *)&serviceId->Data1;
    if ( *(_QWORD *)&IID_IExecuteCommandHost.Data1 == *(_QWORD *)&serviceId->Data1 )
      v4 = *(_QWORD *)IID_IExecuteCommandHost.Data4 - *(_QWORD *)serviceId->Data4;
    if ( !v4 )
    {
      m_confirmButton = (char *)this->m_confirmButton;
      return (**(__int64 (__fastcall ***)(char *, const _GUID *, void **))m_confirmButton)(m_confirmButton, riid, ppv);
    }
  }
  if ( this->_spTileFactory.ptr_ )
  {
    v6 = *(_QWORD *)&IID_IFolderView.Data1 - *(_QWORD *)&serviceId->Data1;
    if ( *(_QWORD *)&IID_IFolderView.Data1 == *(_QWORD *)&serviceId->Data1 )
      v6 = *(_QWORD *)IID_IFolderView.Data4 - *(_QWORD *)serviceId->Data4;
    if ( !v6 )
    {
      m_confirmButton = (char *)this->_spTileFactory.ptr_;
      return (**(__int64 (__fastcall ***)(char *, const _GUID *, void **))m_confirmButton)(m_confirmButton, riid, ppv);
    }
  }
  if ( this->_spLauncherOptions.ptr_ )
  {
    v7 = *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision - *(_QWORD *)&serviceId->Data1;
    if ( *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision == *(_QWORD *)&serviceId->Data1 )
      v7 = *(_QWORD *)SID_LaunchSourceViewSizePreference.SubAuthority - *(_QWORD *)serviceId->Data4;
    if ( !v7 )
    {
      m_confirmButton = (char *)this->_spLauncherOptions.ptr_;
      return (**(__int64 (__fastcall ***)(char *, const _GUID *, void **))m_confirmButton)(m_confirmButton, riid, ppv);
    }
  }
  if ( this->_spxcHost.ptr_ )
  {
    v8 = *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision - *(_QWORD *)&serviceId->Data1;
    if ( *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision == *(_QWORD *)&serviceId->Data1 )
      v8 = *(_QWORD *)SID_LaunchSourceAppUserModelId.SubAuthority - *(_QWORD *)serviceId->Data4;
    if ( !v8 )
    {
      m_confirmButton = (char *)this->_spxcHost.ptr_;
      return (**(__int64 (__fastcall ***)(char *, const _GUID *, void **))m_confirmButton)(m_confirmButton, riid, ppv);
    }
  }
  if ( this->_spFolderView.ptr_ )
  {
    v9 = *(_QWORD *)&SID_LaunchTargetViewSizePreference.Revision - *(_QWORD *)&serviceId->Data1;
    if ( *(_QWORD *)&SID_LaunchTargetViewSizePreference.Revision == *(_QWORD *)&serviceId->Data1 )
      v9 = *(_QWORD *)SID_LaunchTargetViewSizePreference.SubAuthority - *(_QWORD *)serviceId->Data4;
    if ( !v9 )
    {
      m_confirmButton = (char *)this->_spFolderView.ptr_;
      return (**(__int64 (__fastcall ***)(char *, const _GUID *, void **))m_confirmButton)(m_confirmButton, riid, ppv);
    }
  }
  if ( this->_strHintAppPackageFamilyName._hstring )
  {
    v10 = *(_QWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data1 - *(_QWORD *)&serviceId->Data1;
    if ( *(_QWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data1 == *(_QWORD *)&serviceId->Data1 )
      v10 = *(_QWORD *)GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data4 - *(_QWORD *)serviceId->Data4;
    if ( !v10 )
    {
      m_confirmButton = (char *)this->_strHintAppPackageFamilyName._hstring;
      return (**(__int64 (__fastcall ***)(char *, const _GUID *, void **))m_confirmButton)(m_confirmButton, riid, ppv);
    }
  }
  if ( this->_peCheckBox )
  {
    v11 = *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 - *(_QWORD *)&serviceId->Data1;
    if ( *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 == *(_QWORD *)&serviceId->Data1 )
      v11 = *(_QWORD *)GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data4 - *(_QWORD *)serviceId->Data4;
    if ( !v11 )
    {
      m_confirmButton = (char *)this->_peCheckBox;
      return (**(__int64 (__fastcall ***)(char *, const _GUID *, void **))m_confirmButton)(m_confirmButton, riid, ppv);
    }
  }
  v12 = *(_QWORD *)&GUID_9d923edc_b7a9_4f77_9933_284e7e2b2536.Data1 - *(_QWORD *)&serviceId->Data1;
  if ( *(_QWORD *)&GUID_9d923edc_b7a9_4f77_9933_284e7e2b2536.Data1 == *(_QWORD *)&serviceId->Data1 )
    v12 = *(_QWORD *)GUID_9d923edc_b7a9_4f77_9933_284e7e2b2536.Data4 - *(_QWORD *)serviceId->Data4;
  if ( !v12 )
  {
    m_confirmButton = (char *)&this[-1]._telemetryActivity.m_activityData.m_failure.m_spStrings.m_size;
    return (**(__int64 (__fastcall ***)(char *, const _GUID *, void **))m_confirmButton)(m_confirmButton, riid, ppv);
  }
  return IUnknown_QueryService(
           (IUnknown *)this[-1]._telemetryActivity.m_activityData.m_lock.m_lock.Value,
           serviceId,
           riid,
           ppv);
}
