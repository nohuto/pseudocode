/*
 * XREFs of ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x1802D9380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E220 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     IsDesktopBandWindow @ 0x18013D614 (IsDesktopBandWindow.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18014CAD8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x18014CB10 (--1Shell32Instance@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$Make@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_bb81e7d87a56f633b918a54073d82a03_@@$01@Details@WRL@Microsoft@@AEAV_lambda_bb81e7d87a56f633b918a54073d82a03_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_bb81e7d87a56f633b918a54073d82a03_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_bb81e7d87a56f633b918a54073d82a03_@@@Z @ 0x1802D873C (--$Make@U-$InvokeHelper@UIPopupCommandHandler@@V_lambda_bb81e7d87a56f633b918a54073d82a03_@@$01@D.c)
 *     ??$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCModernErrorDialogCommand@@@12@$$QEAH$$QEAPEAUIPopupCommandHandler@@@Z @ 0x1802D87CC (--$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 */

__int64 __fastcall _ExecModernErrorDialogThreadProc(_DWORD *a1, __int64 a2, __int64 a3)
{
  HRESULT inited; // esi
  __int64 v5; // rcx
  HINSTANCE v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  LPVOID v9; // rbx
  HINSTANCE v10; // rax
  __int64 *v11; // rax
  volatile int *v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rbx
  HMODULE v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  struct DirectUI::Element *v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD *v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v25[128]; // [rsp+70h] [rbp-90h] BYREF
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
    inited = DirectUI::RichText::Create(0LL, 0LL, &v20);
    if ( inited < 0 )
    {
LABEL_27:
      UnInitThread(v5);
      goto LABEL_28;
    }
    DirectUI::Element::SetAccessible(v20, 1);
    DirectUI::Element::SetAccRole(v20, 41);
    DirectUI::Element::SetID(v20, L"ExecModernErrorDialogContentElement");
    DirectUI::RichText::SetConstrainLayout(v20, 1);
    DirectUI::Element::SetContentAlign(v20, 12);
    v17 = 0LL;
    v6 = Shell32Instance::get((Shell32Instance *)&v17);
    LoadStringW(v6, a1[6], Buffer, 256);
    DirectUI::Element::SetContentString(v20, Buffer);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    inited = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
    if ( inited < 0 )
    {
LABEL_24:
      if ( v20 )
        DirectUI::Element::Destroy(v20, 1);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      Shell32Instance::~Shell32Instance(&v17);
      goto LABEL_27;
    }
    v7 = *((_QWORD *)a1 + 1);
    v8 = 1;
    if ( !v7 || (unsigned int)IsDesktopBandWindow(v7) )
      v8 = 9;
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v8);
    v21 = 0LL;
    v9 = ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    inited = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v9 + 72LL))(
               v9,
               *((_QWORD *)a1 + 1),
               &v21);
    if ( inited < 0 )
    {
LABEL_23:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      goto LABEL_24;
    }
    inited = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *))(*(_QWORD *)v21 + 344LL))(v21, v20);
    if ( inited >= 0 )
    {
      v20 = 0LL;
      v10 = Shell32Instance::get((Shell32Instance *)&v17);
      LoadStringW(v10, a1[5], v25, 128);
      (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v21 + 32LL))(v21, v25);
      v23 = a1;
      v11 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_bb81e7d87a56f633b918a54073d82a03_,2>,_lambda_bb81e7d87a56f633b918a54073d82a03_ &>(
              &v18,
              (__int64 *)&v23);
      v13 = *v11;
      *v11 = 0LL;
      v14 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v14,
          v12);
      }
      if ( v13 )
      {
        v19 = v13;
        LODWORD(v23) = 9740;
        Microsoft::WRL::Details::Make<CModernErrorDialogCommand,int,IPopupCommandHandler *>(&v24, (int *)&v23, &v19);
        v15 = v24;
        if ( v24 )
        {
          inited = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v21 + 64LL))(v21, 1LL, &v24);
          if ( inited >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 88LL))(v21, 0LL);
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 120LL))(v21, 0LL);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        else
        {
          inited = -2147024882;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 272LL))(v21);
          if ( inited >= 0 )
            goto LABEL_22;
        }
      }
      else
      {
        inited = -2147024882;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 296LL))(v21);
LABEL_22:
    StartMessagePump();
    goto LABEL_23;
  }
LABEL_29:
  a1[7] = inited;
  return 0LL;
}
