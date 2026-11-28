/*
 * XREFs of ?QueryService@CImmersiveOpenWithUI@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803961C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImmersiveOpenWithUI::QueryService(
        CImmersiveOpenWithUI *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  char *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax

  *a4 = 0LL;
  if ( *((_QWORD *)this + 30) )
  {
    v4 = *(_QWORD *)&IID_IExecuteCommandHost.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_IExecuteCommandHost.Data1 == *(_QWORD *)&a2->Data1 )
      v4 = *(_QWORD *)IID_IExecuteCommandHost.Data4 - *(_QWORD *)a2->Data4;
    if ( !v4 )
    {
      v5 = (char *)*((_QWORD *)this + 30);
      return (**(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v5)(v5, a3, a4);
    }
  }
  if ( *((_QWORD *)this + 31) )
  {
    v6 = *(_QWORD *)&IID_IFolderView.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_IFolderView.Data1 == *(_QWORD *)&a2->Data1 )
      v6 = *(_QWORD *)IID_IFolderView.Data4 - *(_QWORD *)a2->Data4;
    if ( !v6 )
    {
      v5 = (char *)*((_QWORD *)this + 31);
      return (**(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v5)(v5, a3, a4);
    }
  }
  if ( *((_QWORD *)this + 32) )
  {
    v7 = *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision == *(_QWORD *)&a2->Data1 )
      v7 = *(_QWORD *)SID_LaunchSourceViewSizePreference.SubAuthority - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      v5 = (char *)*((_QWORD *)this + 32);
      return (**(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v5)(v5, a3, a4);
    }
  }
  if ( *((_QWORD *)this + 33) )
  {
    v8 = *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision == *(_QWORD *)&a2->Data1 )
      v8 = *(_QWORD *)SID_LaunchSourceAppUserModelId.SubAuthority - *(_QWORD *)a2->Data4;
    if ( !v8 )
    {
      v5 = (char *)*((_QWORD *)this + 33);
      return (**(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v5)(v5, a3, a4);
    }
  }
  if ( *((_QWORD *)this + 34) )
  {
    v9 = *(_QWORD *)&SID_LaunchTargetViewSizePreference.Revision - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&SID_LaunchTargetViewSizePreference.Revision == *(_QWORD *)&a2->Data1 )
      v9 = *(_QWORD *)SID_LaunchTargetViewSizePreference.SubAuthority - *(_QWORD *)a2->Data4;
    if ( !v9 )
    {
      v5 = (char *)*((_QWORD *)this + 34);
      return (**(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v5)(v5, a3, a4);
    }
  }
  if ( *((_QWORD *)this + 195) )
  {
    v10 = *(_QWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data1 == *(_QWORD *)&a2->Data1 )
      v10 = *(_QWORD *)GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data4 - *(_QWORD *)a2->Data4;
    if ( !v10 )
    {
      v5 = (char *)*((_QWORD *)this + 195);
      return (**(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v5)(v5, a3, a4);
    }
  }
  if ( *((_QWORD *)this + 29) )
  {
    v11 = *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 == *(_QWORD *)&a2->Data1 )
      v11 = *(_QWORD *)GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data4 - *(_QWORD *)a2->Data4;
    if ( !v11 )
    {
      v5 = (char *)*((_QWORD *)this + 29);
      return (**(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v5)(v5, a3, a4);
    }
  }
  v12 = *(_QWORD *)&GUID_9d923edc_b7a9_4f77_9933_284e7e2b2536.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&GUID_9d923edc_b7a9_4f77_9933_284e7e2b2536.Data1 == *(_QWORD *)&a2->Data1 )
    v12 = *(_QWORD *)GUID_9d923edc_b7a9_4f77_9933_284e7e2b2536.Data4 - *(_QWORD *)a2->Data4;
  if ( !v12 )
  {
    v5 = (char *)this - 24;
    return (**(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v5)(v5, a3, a4);
  }
  return IUnknown_QueryService(*((IUnknown **)this - 2), a2, a3, a4);
}
