/*
 * XREFs of ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x18027A4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18015A7E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802409A8 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180243A08 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??$Make@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_e376bf4a5c25ca9132d6c33065db3338_@@$01@Details@WRL@Microsoft@@AEAV_lambda_e376bf4a5c25ca9132d6c33065db3338_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_e376bf4a5c25ca9132d6c33065db3338_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_e376bf4a5c25ca9132d6c33065db3338_@@@Z @ 0x180278ECC (--$Make@U-$InvokeHelper@UIPopupCommandHandler@@V_lambda_e376bf4a5c25ca9132d6c33065db3338_@@$01@D.c)
 *     ??$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCModernErrorDialogCommand@@@12@$$QEAH$$QEAPEAUIPopupCommandHandler@@@Z @ 0x180278F5C (--$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     IsDesktopBandWindow @ 0x18027B020 (IsDesktopBandWindow.c)
 */

__int64 __fastcall _ExecModernErrorDialogThreadProc(_DWORD *a1, __int64 a2, __int64 a3)
{
  HRESULT inited; // r15d
  __int64 v5; // rcx
  HINSTANCE v6; // rax
  unsigned int v7; // esi
  __int64 v8; // rdi
  HINSTANCE v9; // rax
  volatile signed __int32 **v10; // rax
  __int64 v11; // rsi
  volatile signed __int32 *v12; // rcx
  __int64 v13; // rdi
  HMODULE v15; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  struct DirectUI::Element *v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD *v21; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v23[128]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[256]; // [rsp+170h] [rbp+70h] BYREF

  LOBYTE(a3) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, a3);
  if ( inited >= 0 )
  {
    inited = InitThread(65538LL);
    if ( inited < 0 )
    {
LABEL_28:
      UnInitProcessPriv(&_ImageBase);
      goto LABEL_29;
    }
    inited = DirectUI::RichText::Create(0LL, 0LL, &v18);
    if ( inited < 0 )
    {
LABEL_27:
      UnInitThread(v5);
      goto LABEL_28;
    }
    DirectUI::Element::SetAccessible(v18, 1);
    DirectUI::Element::SetAccRole(v18, 41);
    DirectUI::Element::SetID(v18, L"ExecModernErrorDialogContentElement");
    DirectUI::RichText::SetConstrainLayout(v18, 1);
    DirectUI::Element::SetContentAlign(v18, 12);
    v15 = 0LL;
    v6 = Shell32Instance::get((Shell32Instance *)&v15);
    LoadStringW(v6, a1[6], Buffer, 256);
    DirectUI::Element::SetContentString(v18, Buffer);
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    inited = CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)SecuritySet);
    if ( inited < 0 )
    {
LABEL_24:
      if ( v18 )
        DirectUI::Element::Destroy(v18, 1);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      Shell32Instance::~Shell32Instance(&v15);
      goto LABEL_27;
    }
    v7 = 1;
    if ( !*((_QWORD *)a1 + 1) || (unsigned int)IsDesktopBandWindow() )
      v7 = 9;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet, v7);
    v19 = 0LL;
    v8 = *(_QWORD *)SecuritySet;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
    inited = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 72LL))(
               v8,
               *((_QWORD *)a1 + 1),
               &v19);
    if ( inited < 0 )
    {
LABEL_23:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
      goto LABEL_24;
    }
    inited = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *))(*(_QWORD *)v19 + 344LL))(v19, v18);
    if ( inited >= 0 )
    {
      v18 = 0LL;
      v9 = Shell32Instance::get((Shell32Instance *)&v15);
      LoadStringW(v9, a1[5], v23, 128);
      (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v19 + 32LL))(v19, v23);
      v21 = a1;
      v10 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_e376bf4a5c25ca9132d6c33065db3338_,2>,_lambda_e376bf4a5c25ca9132d6c33065db3338_ &>(
              &v16,
              (__int64 *)&v21);
      v11 = (__int64)*v10;
      *v10 = 0LL;
      v12 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v12);
      }
      if ( v11 )
      {
        v17 = v11;
        LODWORD(v21) = 9740;
        Microsoft::WRL::Details::Make<CModernErrorDialogCommand,int,IPopupCommandHandler *>(&v22, (int *)&v21, &v17);
        v13 = v22;
        if ( v22 )
        {
          inited = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v19 + 64LL))(v19, 1LL, &v22);
          if ( inited >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 88LL))(v19, 0LL);
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 120LL))(v19, 0LL);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        else
        {
          inited = -2147024882;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 272LL))(v19);
          if ( inited >= 0 )
            goto LABEL_22;
        }
      }
      else
      {
        inited = -2147024882;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 296LL))(v19);
LABEL_22:
    StartMessagePump();
    goto LABEL_23;
  }
LABEL_29:
  a1[7] = inited;
  return 0LL;
}
