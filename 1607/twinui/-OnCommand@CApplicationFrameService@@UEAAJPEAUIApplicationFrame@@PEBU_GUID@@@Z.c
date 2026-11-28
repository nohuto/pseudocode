/*
 * XREFs of ?OnCommand@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@@Z @ 0x180104C20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800385D8 (-Destroy@-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180038624 (--1-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180038670 (-Stop@-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetApplicationFromFrame@CApplicationFrameService@@AEAAJPEAUIApplicationFrame@@PEAPEAUIImmersiveApplication@@@Z @ 0x180104870 (-_GetApplicationFromFrame@CApplicationFrameService@@AEAAJPEAUIApplicationFrame@@PEAPEAUIImmersiv.c)
 *     ?InvokeMinimizeCommand@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x18016D7A0 (-InvokeMinimizeCommand@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_S.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@TitleBarButtonCloseRequested@CAppManagerTelemetry@@SA?AV01@XZ @ 0x1802A3ADC (--$Start@$$V@TitleBarButtonCloseRequested@CAppManagerTelemetry@@SA-AV01@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationFrameService::OnCommand(
        CApplicationFrameService *this,
        struct IApplicationFrame *a2,
        const struct _GUID *a3)
{
  int ApplicationFromFrame; // eax
  unsigned int v6; // esi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(__int64, struct IImmersiveApplication *, __int64); // rax
  int v14; // eax
  wil::details::in1diag3 *v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  struct IImmersiveApplication *v29[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v30[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v29[1] = (struct IImmersiveApplication *)-2LL;
  if ( !*((_QWORD *)this + 16) )
    return 0LL;
  v29[0] = 0LL;
  ApplicationFromFrame = CApplicationFrameService::_GetApplicationFromFrame(
                           (CApplicationFrameService *)((char *)this - 40),
                           a2,
                           v29);
  v6 = ApplicationFromFrame;
  if ( ApplicationFromFrame >= 0 )
  {
    v7 = *(_QWORD *)&a3->Data1 - ApplicationFrameCloseCommand;
    if ( *(_QWORD *)&a3->Data1 == ApplicationFrameCloseCommand )
      v7 = *(_QWORD *)a3->Data4 - 0x575B26E93947F081LL;
    if ( !v7 )
    {
      CAppManagerTelemetry::TitleBarButtonCloseRequested::Start<>((CAppManagerTelemetry::TitleBarButtonCloseRequested *)v30);
      v16 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *, __int64))(**((_QWORD **)this + 16) + 112LL))(
              *((_QWORD *)this + 16),
              v29[0],
              1LL);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x38F,
          (__int64)"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
          (const char *)(unsigned int)v16);
      wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (CAppManagerTelemetry::AppFrameHostStartup *)v30,
        0);
      v30[0] = &CAppManagerTelemetry::TitleBarButtonCloseRequested::`vftable';
      wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((CAppManagerTelemetry::AppFrameHostStartup *)v30);
      wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v30);
      goto LABEL_15;
    }
    v8 = *(_QWORD *)&a3->Data1 - ApplicationFrameMinimizeCommand;
    if ( *(_QWORD *)&a3->Data1 == ApplicationFrameMinimizeCommand )
      v8 = *(_QWORD *)a3->Data4 - 0x68800BB0DB37499ALL;
    if ( !v8 )
    {
      v12 = *((_QWORD *)this + 16);
      v13 = *(__int64 (__fastcall **)(__int64, struct IImmersiveApplication *, __int64))(*(_QWORD *)v12 + 120LL);
      if ( (char *)v13 == (char *)CShellChromeControls::InvokeMinimizeCommand )
        v14 = CShellChromeControls::InvokeMinimizeCommand(v12, v29[0], 1LL);
      else
        v14 = v13(v12, v29[0], 1LL);
      v15 = retaddr;
      if ( v14 >= 0 )
        goto LABEL_15;
      v17 = 916LL;
      goto LABEL_81;
    }
    v9 = *(_QWORD *)&a3->Data1 - ApplicationFrameRestoreCommand;
    if ( *(_QWORD *)&a3->Data1 == ApplicationFrameRestoreCommand )
      v9 = *(_QWORD *)a3->Data4 - 0x43C1CD8F609CB0B9LL;
    if ( !v9 )
      goto LABEL_15;
    v10 = *(_QWORD *)&a3->Data1 - ApplicationFrameMaximizeCommand;
    if ( *(_QWORD *)&a3->Data1 == ApplicationFrameMaximizeCommand )
      v10 = *(_QWORD *)a3->Data4 + 0x450BA64784828053LL;
    if ( !v10 )
      goto LABEL_15;
    v18 = *(_QWORD *)&a3->Data1 - ApplicationFrameActionsCommand;
    if ( *(_QWORD *)&a3->Data1 == ApplicationFrameActionsCommand )
      v18 = *(_QWORD *)a3->Data4 + 0x52D8B31D06D36159LL;
    if ( v18 )
    {
      v19 = *(_QWORD *)&a3->Data1 - ApplicationFrameAppBarCommand;
      if ( *(_QWORD *)&a3->Data1 == ApplicationFrameAppBarCommand )
        v19 = *(_QWORD *)a3->Data4 + 0x2B42122496FC8555LL;
      if ( v19 )
      {
        v20 = *(_QWORD *)&a3->Data1 - ApplicationFrameSearchCommand;
        if ( *(_QWORD *)&a3->Data1 == ApplicationFrameSearchCommand )
          v20 = *(_QWORD *)a3->Data4 + 0x33C5D77546DCE77FLL;
        if ( v20 )
        {
          v21 = *(_QWORD *)&a3->Data1 - ApplicationFrameShareCommand;
          if ( *(_QWORD *)&a3->Data1 == ApplicationFrameShareCommand )
            v21 = *(_QWORD *)a3->Data4 - 0x53BF8027BA4C1EABLL;
          if ( v21 )
          {
            v22 = *(_QWORD *)&a3->Data1 - ApplicationFramePrintCommand;
            if ( *(_QWORD *)&a3->Data1 == ApplicationFramePrintCommand )
              v22 = *(_QWORD *)a3->Data4 + 0x1B7A650E95AA5A72LL;
            if ( v22 )
            {
              v23 = *(_QWORD *)&a3->Data1 - ApplicationFrameTapAndSendCommand;
              if ( *(_QWORD *)&a3->Data1 == ApplicationFrameTapAndSendCommand )
                v23 = *(_QWORD *)a3->Data4 + 0x11779251ABA4E365LL;
              if ( v23 )
              {
                v24 = *(_QWORD *)&a3->Data1 - ApplicationFrameSettingsCommand;
                if ( *(_QWORD *)&a3->Data1 == ApplicationFrameSettingsCommand )
                  v24 = *(_QWORD *)a3->Data4 - 0xE24967B55ED51BCLL;
                if ( v24 )
                {
                  v25 = *(_QWORD *)&a3->Data1 - ApplicationFrameFullScreenCommand;
                  if ( *(_QWORD *)&a3->Data1 == ApplicationFrameFullScreenCommand )
                    v25 = *(_QWORD *)a3->Data4 - 0x30269B0F10A7889FLL;
                  if ( v25 )
                  {
                    v26 = *(_QWORD *)&a3->Data1 - ApplicationFrameExitFullScreenCommand;
                    if ( *(_QWORD *)&a3->Data1 == ApplicationFrameExitFullScreenCommand )
                      v26 = *(_QWORD *)a3->Data4 + 0x4D1FB59A484F3849LL;
                    if ( v26 )
                    {
                      v27 = *(_QWORD *)&a3->Data1 - ApplicationFrameAnnotateCommand;
                      if ( *(_QWORD *)&a3->Data1 == ApplicationFrameAnnotateCommand )
                        v27 = *(_QWORD *)a3->Data4 - 0x400BB63ABEA97CA4LL;
                      if ( v27 )
                      {
                        v28 = *(_QWORD *)&a3->Data1 - ApplicationFrameBackCommand;
                        if ( *(_QWORD *)&a3->Data1 == ApplicationFrameBackCommand )
                          v28 = *(_QWORD *)a3->Data4 - 0x37530565A7963B8FLL;
                        if ( v28 )
                          goto LABEL_15;
                        v14 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *, __int64))(**((_QWORD **)this + 16) + 96LL))(
                                *((_QWORD *)this + 16),
                                v29[0],
                                1LL);
                        v15 = retaddr;
                        if ( v14 >= 0 )
                          goto LABEL_15;
                        v17 = 968LL;
                        goto LABEL_81;
                      }
                      v14 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *, __int64))(**((_QWORD **)this + 16) + 88LL))(
                              *((_QWORD *)this + 16),
                              v29[0],
                              1LL);
                      v15 = retaddr;
                      if ( v14 < 0 )
                      {
                        v17 = 964LL;
                        goto LABEL_81;
                      }
                    }
                    else
                    {
                      v14 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *, __int64))(**((_QWORD **)this + 16) + 104LL))(
                              *((_QWORD *)this + 16),
                              v29[0],
                              1LL);
                      v15 = retaddr;
                      if ( v14 < 0 )
                      {
                        v17 = 960LL;
                        goto LABEL_81;
                      }
                    }
                  }
                  else
                  {
                    v14 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *, __int64))(**((_QWORD **)this + 16) + 80LL))(
                            *((_QWORD *)this + 16),
                            v29[0],
                            1LL);
                    v15 = retaddr;
                    if ( v14 < 0 )
                    {
                      v17 = 956LL;
                      goto LABEL_81;
                    }
                  }
                }
                else
                {
                  v14 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *, __int64))(**((_QWORD **)this + 16) + 72LL))(
                          *((_QWORD *)this + 16),
                          v29[0],
                          1LL);
                  v15 = retaddr;
                  if ( v14 < 0 )
                  {
                    v17 = 952LL;
                    goto LABEL_81;
                  }
                }
              }
              else
              {
                v14 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *, __int64))(**((_QWORD **)this + 16)
                                                                                                 + 64LL))(
                        *((_QWORD *)this + 16),
                        v29[0],
                        1LL);
                v15 = retaddr;
                if ( v14 < 0 )
                {
                  v17 = 948LL;
                  goto LABEL_81;
                }
              }
            }
            else
            {
              v14 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *, __int64))(**((_QWORD **)this + 16)
                                                                                               + 56LL))(
                      *((_QWORD *)this + 16),
                      v29[0],
                      1LL);
              v15 = retaddr;
              if ( v14 < 0 )
              {
                v17 = 944LL;
                goto LABEL_81;
              }
            }
          }
          else
          {
            v14 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *, __int64))(**((_QWORD **)this + 16)
                                                                                             + 48LL))(
                    *((_QWORD *)this + 16),
                    v29[0],
                    1LL);
            v15 = retaddr;
            if ( v14 < 0 )
            {
              v17 = 940LL;
              goto LABEL_81;
            }
          }
        }
        else
        {
          v14 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *, __int64))(**((_QWORD **)this + 16)
                                                                                           + 40LL))(
                  *((_QWORD *)this + 16),
                  v29[0],
                  1LL);
          v15 = retaddr;
          if ( v14 < 0 )
          {
            v17 = 936LL;
            goto LABEL_81;
          }
        }
      }
      else
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *, __int64))(**((_QWORD **)this + 16)
                                                                                         + 32LL))(
                *((_QWORD *)this + 16),
                v29[0],
                1LL);
        v15 = retaddr;
        if ( v14 < 0 )
        {
          v17 = 932LL;
          goto LABEL_81;
        }
      }
    }
    else
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *, __int64))(**((_QWORD **)this + 16) + 24LL))(
              *((_QWORD *)this + 16),
              v29[0],
              1LL);
      v15 = retaddr;
      if ( v14 < 0 )
      {
        v17 = 928LL;
LABEL_81:
        wil::details::in1diag3::_Log_Hr(
          v15,
          (void *)v17,
          (__int64)"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
          (const char *)(unsigned int)v14);
      }
    }
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x38A,
    (__int64)"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
    (const char *)(unsigned int)ApplicationFromFrame);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
  return v6;
}
