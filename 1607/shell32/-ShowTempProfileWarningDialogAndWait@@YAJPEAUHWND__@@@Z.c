/*
 * XREFs of ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z @ 0x1803806A4
 * Callers:
 *     ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ @ 0x1803805EC (-ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18008F628 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x18037E710 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_18037E710.c)
 *     ??0?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18037EA08 (--0-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1TempProfileWarningActivity@PostBootReminderTelemetry@@QEAA@XZ @ 0x18037ECBC (--1TempProfileWarningActivity@PostBootReminderTelemetry@@QEAA@XZ.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x18037F21C (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18038045C (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1803804B8 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x180380514 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ @ 0x180380A60 (-StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ.c)
 *     ?Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAX_N@Z @ 0x180380BBC (-Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAX_N@Z.c)
 */

__int64 __fastcall ShowTempProfileWarningDialogAndWait(unsigned __int16 *a1)
{
  int v1; // eax
  __int64 v2; // r8
  int v3; // ebx
  int v4; // edi
  int v5; // eax
  __int64 v6; // r8
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // edi
  int v10; // eax
  __int64 v11; // r8
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // edi
  int v15; // eax
  __int64 v16; // r8
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  enum tagCOWAIT_FLAGS v20; // edx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // eax
  bool v24; // zf
  unsigned __int16 v26[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v27; // [rsp+40h] [rbp-C8h] BYREF
  CMessageDialogHelper *v28; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v29[3]; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v30[3]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v31[3]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 *v32[4]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v33[40]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v27 = a1;
  wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v33);
  v33[0] = &PostBootReminderTelemetry::TempProfileWarningActivity::`vftable';
  PostBootReminderTelemetry::TempProfileWarningActivity::StartActivity((PostBootReminderTelemetry::TempProfileWarningActivity *)v33);
  v28 = 0LL;
  *(_DWORD *)v26 = 0;
  v1 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)&v28,
         (__int64 *)&v27,
         (unsigned int *)v26);
  v3 = v1;
  if ( v1 >= 0 )
  {
    v3 = -2147467259;
    memset(v32, 0, 24);
    v4 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC940u, v2, (const unsigned __int16 **)&v27, v26)
      || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (LPVOID *)v32,
                 (__int64)v27,
                 v26[0]),
          v4 < 0) )
    {
      v7 = (unsigned int)v4;
      v8 = 500LL;
      goto LABEL_34;
    }
    v5 = CMessageDialogHelper::SetTitle(v28, v32[0]);
    v4 = v5;
    if ( v5 < 0 )
    {
      v7 = (unsigned int)v5;
      v8 = 501LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v8, (__int64)"shell\\shell32\\reminder.cpp", (const char *)v7);
      v3 = v4;
      goto LABEL_35;
    }
    memset(v31, 0, sizeof(v31));
    v9 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC941u, v6, (const unsigned __int16 **)&v27, v26)
      || (v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (LPVOID *)v31,
                 (__int64)v27,
                 v26[0]),
          v9 < 0) )
    {
      v12 = (unsigned int)v9;
      v13 = 504LL;
      goto LABEL_31;
    }
    v10 = CMessageDialogHelper::SetContent(v28, v31[0]);
    v9 = v10;
    if ( v10 < 0 )
    {
      v12 = (unsigned int)v10;
      v13 = 505LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\shell32\\reminder.cpp",
        (const char *)v12);
      v3 = v9;
      goto LABEL_32;
    }
    memset(v30, 0, sizeof(v30));
    v14 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC943u, v11, (const unsigned __int16 **)&v27, v26)
      || (v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  v30,
                  (__int64)v27,
                  v26[0]),
          v14 < 0) )
    {
      v17 = (unsigned int)v14;
      v18 = 508LL;
      goto LABEL_28;
    }
    v15 = CMessageDialogHelper::AddButton((__int64)v28, 0xC943u, (const unsigned __int16 *)v30[0], 0);
    v14 = v15;
    if ( v15 < 0 )
    {
      v17 = (unsigned int)v15;
      v18 = 509LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\shell32\\reminder.cpp",
        (const char *)v17);
      v3 = v14;
      goto LABEL_29;
    }
    memset(v29, 0, sizeof(v29));
    if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC942u, v16, (const unsigned __int16 **)&v27, v26)
      && (v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 v29,
                 (__int64)v27,
                 v26[0]),
          v3 >= 0) )
    {
      v19 = CMessageDialogHelper::AddButton((__int64)v28, 0xC942u, (const unsigned __int16 *)v29[0], 2);
      v3 = v19;
      if ( v19 >= 0 )
      {
        v23 = CMessageDialogHelper::ShowMessageDialogAndWait(v28, v20);
        v3 = v23;
        if ( v23 >= 0 )
        {
          v24 = *((_DWORD *)v28 + 10) == 51523;
          if ( *((_DWORD *)v28 + 10) == 51523 )
          {
            WTSLogoffSession(0LL, 0xFFFFFFFF, 0);
            v24 = *((_DWORD *)v28 + 10) == 51523;
          }
          PostBootReminderTelemetry::TempProfileWarningActivity::Stop(
            (PostBootReminderTelemetry::TempProfileWarningActivity *)v33,
            v24);
          v3 = 0;
          goto LABEL_26;
        }
        v21 = (unsigned int)v23;
        v22 = 515LL;
      }
      else
      {
        v21 = (unsigned int)v19;
        v22 = 513LL;
      }
    }
    else
    {
      v21 = (unsigned int)v3;
      v22 = 512LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v22, (__int64)"shell\\shell32\\reminder.cpp", (const char *)v21);
LABEL_26:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
LABEL_29:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
LABEL_32:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
LABEL_35:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
    goto LABEL_36;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1F1,
    (__int64)"shell\\shell32\\reminder.cpp",
    (const char *)(unsigned int)v1);
LABEL_36:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
  PostBootReminderTelemetry::TempProfileWarningActivity::~TempProfileWarningActivity((PostBootReminderTelemetry::TempProfileWarningActivity *)v33);
  return (unsigned int)v3;
}
