/*
 * XREFs of ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x180229DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801E81DC (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     Microsoft::WRL::Callback_IPopupCommandHandler__lambda_bb81e7d87a56f633b918a54073d82a03___ @ 0x180228D68 (Microsoft--WRL--Callback_IPopupCommandHandler__lambda_bb81e7d87a56f633b918a54073d82a03___.c)
 *     ??$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCModernErrorDialogCommand@@@12@$$QEAH$$QEAPEAUIPopupCommandHandler@@@Z @ 0x180228DD4 (--$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     IsDesktopBandWindow @ 0x18022A834 (IsDesktopBandWindow.c)
 */

__int64 __fastcall _ExecModernErrorDialogThreadProc(_DWORD *a1, __int64 a2, __int64 a3)
{
  HRESULT inited; // esi
  __int64 v5; // rdx
  HMODULE v6; // rcx
  HINSTANCE v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  LPVOID v10; // rbx
  HINSTANCE v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rbx
  _DWORD *v15; // [rsp+30h] [rbp-D0h] BYREF
  HMODULE hLibModule; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v21[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v22[128]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[256]; // [rsp+170h] [rbp+70h] BYREF

  LOBYTE(a3) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, a3);
  if ( inited >= 0 )
  {
    inited = InitThread(65538LL);
    if ( inited < 0 )
    {
LABEL_27:
      UnInitProcessPriv(&_ImageBase);
      goto LABEL_28;
    }
    inited = DUI70_RichTextCreate(0LL, 0LL, &v18);
    if ( inited < 0 )
    {
LABEL_26:
      UnInitThread(v6);
      goto LABEL_27;
    }
    LOBYTE(v5) = 1;
    DUI70_ElementSetAccessible(v18, v5);
    DUI70_ElementSetAccRole(v18, 41LL);
    DUI70_ElementSetID(v18, L"ExecModernErrorDialogContentElement");
    DUI70_RichTextSetConstrainLayout(v18, 1LL);
    DUI70_ElementSetContentAlign(v18, 12LL);
    hLibModule = 0LL;
    v7 = Shell32Instance::get((Shell32Instance *)&hLibModule);
    LoadStringW(v7, a1[6], Buffer, 256);
    DUI70_ElementSetContentString(v18, Buffer);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    inited = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
    if ( inited < 0 )
    {
LABEL_22:
      if ( v18 )
      {
        LOBYTE(v8) = 1;
        DUI70_ElementDestroy(v18, v8);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      v6 = hLibModule;
      if ( hLibModule )
        FreeLibrary(hLibModule);
      goto LABEL_26;
    }
    v9 = 1;
    if ( !*((_QWORD *)a1 + 1) || (unsigned int)IsDesktopBandWindow() )
      v9 = 9;
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v9);
    v19 = 0LL;
    v10 = ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    inited = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v10 + 72LL))(
               v10,
               *((_QWORD *)a1 + 1),
               &v19);
    if ( inited < 0 )
    {
LABEL_21:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
      goto LABEL_22;
    }
    inited = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 344LL))(v19, v18);
    if ( inited >= 0 )
    {
      v18 = 0LL;
      v11 = Shell32Instance::get((Shell32Instance *)&hLibModule);
      LoadStringW(v11, a1[5], v22, 128);
      (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v19 + 32LL))(v19, v22);
      v15 = a1;
      Microsoft::WRL::Callback_IPopupCommandHandler__lambda_bb81e7d87a56f633b918a54073d82a03___(&v17, &v15);
      v12 = v17;
      if ( v17 )
      {
        LODWORD(v15) = 9740;
        Microsoft::WRL::Details::Make<CModernErrorDialogCommand,int,IPopupCommandHandler *>(v21, (int *)&v15, &v17);
        v13 = v21[0];
        if ( v21[0] )
        {
          inited = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v19 + 64LL))(v19, 1LL, v21);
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
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 272LL))(v19);
          if ( inited >= 0 )
            goto LABEL_20;
        }
      }
      else
      {
        inited = -2147024882;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 296LL))(v19);
LABEL_20:
    StartMessagePump();
    goto LABEL_21;
  }
LABEL_28:
  a1[7] = inited;
  return 0LL;
}
