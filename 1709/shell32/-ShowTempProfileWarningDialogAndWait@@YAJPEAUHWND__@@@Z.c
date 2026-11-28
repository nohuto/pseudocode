/*
 * XREFs of ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z @ 0x1802E926C
 * Callers:
 *     ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ @ 0x1802E91B8 (-ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A818C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x1802E7328 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_1802E7328.c)
 *     ??0?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802E7564 (--0-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1TempProfileWarningActivity@PostBootReminderTelemetry@@QEAA@XZ @ 0x1802E7840 (--1TempProfileWarningActivity@PostBootReminderTelemetry@@QEAA@XZ.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x1802E7C84 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1802E9018 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1802E906C (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1802E90C0 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ @ 0x1802E9618 (-StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ.c)
 *     ?Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAX_N@Z @ 0x1802E9740 (-Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAX_N@Z.c)
 */

__int64 __fastcall ShowTempProfileWarningDialogAndWait(unsigned __int16 *a1)
{
  int v1; // eax
  __int64 v2; // r8
  int v3; // ebx
  int v4; // edi
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // edi
  __int64 v8; // r8
  __int64 v9; // rdx
  int v10; // edi
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  enum tagCOWAIT_FLAGS v14; // edx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  bool v18; // zf
  unsigned __int16 v20[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v21; // [rsp+40h] [rbp-C8h] BYREF
  CMessageDialogHelper *v22; // [rsp+48h] [rbp-C0h] BYREF
  const unsigned __int16 *v23[3]; // [rsp+50h] [rbp-B8h] BYREF
  const unsigned __int16 *v24[3]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v25[3]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 *v26[4]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v27[40]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v21 = a1;
  wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v27);
  v27[0] = &PostBootReminderTelemetry::TempProfileWarningActivity::`vftable';
  PostBootReminderTelemetry::TempProfileWarningActivity::StartActivity((PostBootReminderTelemetry::TempProfileWarningActivity *)v27);
  v22 = 0LL;
  *(_DWORD *)v20 = 0;
  v1 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)&v22,
         (__int64 *)&v21,
         (unsigned int *)v20);
  v3 = v1;
  if ( v1 >= 0 )
  {
    v3 = -2147467259;
    memset(v26, 0, 24);
    v4 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC940u, v2, (const unsigned __int16 **)&v21, v20)
      || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v26,
                 (__int64)v21,
                 v20[0]),
          v4 < 0) )
    {
      v6 = 500LL;
      goto LABEL_34;
    }
    v4 = CMessageDialogHelper::SetTitle(v22, v26[0]);
    if ( v4 < 0 )
    {
      v6 = 501LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v6,
        (__int64)"shell\\shell32\\reminder.cpp",
        (const char *)(unsigned int)v4);
      v3 = v4;
      goto LABEL_35;
    }
    memset(v25, 0, sizeof(v25));
    v7 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC941u, v5, (const unsigned __int16 **)&v21, v20)
      || (v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v25,
                 (__int64)v21,
                 v20[0]),
          v7 < 0) )
    {
      v9 = 504LL;
      goto LABEL_31;
    }
    v7 = CMessageDialogHelper::SetContent(v22, v25[0]);
    if ( v7 < 0 )
    {
      v9 = 505LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v9,
        (__int64)"shell\\shell32\\reminder.cpp",
        (const char *)(unsigned int)v7);
      v3 = v7;
      goto LABEL_32;
    }
    memset(v24, 0, sizeof(v24));
    v10 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC943u, v8, (const unsigned __int16 **)&v21, v20)
      || (v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v24,
                  (__int64)v21,
                  v20[0]),
          v10 < 0) )
    {
      v12 = 508LL;
      goto LABEL_28;
    }
    v10 = CMessageDialogHelper::AddButton((__int64)v22, 0xC943u, v24[0], 0);
    if ( v10 < 0 )
    {
      v12 = 509LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\reminder.cpp",
        (const char *)(unsigned int)v10);
      v3 = v10;
      goto LABEL_29;
    }
    memset(v23, 0, sizeof(v23));
    if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC942u, v11, (const unsigned __int16 **)&v21, v20)
      && (v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v23,
                 (__int64)v21,
                 v20[0]),
          v3 >= 0) )
    {
      v13 = CMessageDialogHelper::AddButton((__int64)v22, 0xC942u, v23[0], 2);
      v3 = v13;
      if ( v13 >= 0 )
      {
        v17 = CMessageDialogHelper::ShowMessageDialogAndWait(v22, v14);
        v3 = v17;
        if ( v17 >= 0 )
        {
          v18 = *((_DWORD *)v22 + 22) == 51523;
          if ( *((_DWORD *)v22 + 22) == 51523 )
          {
            WTSLogoffSession(0LL, 0xFFFFFFFF, 0);
            v18 = *((_DWORD *)v22 + 22) == 51523;
          }
          PostBootReminderTelemetry::TempProfileWarningActivity::Stop(
            (PostBootReminderTelemetry::TempProfileWarningActivity *)v27,
            v18);
          v3 = 0;
          goto LABEL_26;
        }
        v15 = (unsigned int)v17;
        v16 = 515LL;
      }
      else
      {
        v15 = (unsigned int)v13;
        v16 = 513LL;
      }
    }
    else
    {
      v15 = (unsigned int)v3;
      v16 = 512LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v16,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)v15);
LABEL_26:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
LABEL_29:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
LABEL_32:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
LABEL_35:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
    goto LABEL_36;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x1F1,
    (__int64)"shell\\shell32\\reminder.cpp",
    (const char *)(unsigned int)v1);
LABEL_36:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  PostBootReminderTelemetry::TempProfileWarningActivity::~TempProfileWarningActivity((PostBootReminderTelemetry::TempProfileWarningActivity *)v27);
  return (unsigned int)v3;
}
