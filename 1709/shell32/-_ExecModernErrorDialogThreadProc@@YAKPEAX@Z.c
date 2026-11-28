/*
 * XREFs of ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x18022B790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801E96B4 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCModernErrorDialogCommand@@@12@$$QEAH$$QEAPEAUIPopupCommandHandler@@@Z @ 0x18022A7F8 (--$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18022A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 *     IsDesktopBandWindow @ 0x18022C224 (IsDesktopBandWindow.c)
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
  __int64 v12; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  __int64 v15; // rdi
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  HMODULE hLibModule; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v23[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v24[128]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[256]; // [rsp+170h] [rbp+70h] BYREF

  LOBYTE(a3) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, a3);
  if ( inited >= 0 )
  {
    inited = InitThread(65538LL);
    if ( inited >= 0 )
    {
      inited = DUI70_RichTextCreate(0LL, 0LL, &v20);
      if ( inited >= 0 )
      {
        LOBYTE(v5) = 1;
        DUI70_ElementSetAccessible(v20, v5);
        DUI70_ElementSetAccRole(v20, 41LL);
        DUI70_ElementSetID(v20, L"ExecModernErrorDialogContentElement");
        DUI70_RichTextSetConstrainLayout(v20, 1LL);
        DUI70_ElementSetContentAlign(v20, 12LL);
        hLibModule = 0LL;
        v7 = Shell32Instance::get((Shell32Instance *)&hLibModule);
        LoadStringW(v7, a1[6], Buffer, 256);
        DUI70_ElementSetContentString(v20, Buffer);
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        inited = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
        if ( inited >= 0 )
        {
          v9 = 1;
          if ( !*((_QWORD *)a1 + 1) || (unsigned int)IsDesktopBandWindow() )
            v9 = 9;
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v9);
          v21 = 0LL;
          v10 = ppv;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
          inited = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v10 + 72LL))(
                     v10,
                     *((_QWORD *)a1 + 1),
                     &v21);
          if ( inited >= 0 )
          {
            inited = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 344LL))(v21, v20);
            if ( inited < 0 )
              goto LABEL_21;
            v20 = 0LL;
            v11 = Shell32Instance::get((Shell32Instance *)&hLibModule);
            LoadStringW(v11, a1[5], v24, 128);
            (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v21 + 32LL))(v21, v24);
            v12 = 0LL;
            v13 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
            v14 = v13;
            if ( v13 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>((__int64)v13);
              v14[2] = a1;
              *v14 = &off_1805078B8;
              v12 = (__int64)v14;
            }
            inited = v12 == 0 ? 0x8007000E : 0;
            if ( v12 )
            {
              v19 = v12;
              v17 = 9740;
              Microsoft::WRL::Details::Make<CModernErrorDialogCommand,int,IPopupCommandHandler *>(v23, &v17, &v19);
              v15 = v23[0];
              inited = v23[0] == 0LL ? 0x8007000E : 0;
              if ( v23[0] )
              {
                inited = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v21 + 64LL))(v21, 1LL, v23);
                if ( inited >= 0 )
                {
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 88LL))(v21, 0LL);
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 120LL))(v21, 0LL);
                }
              }
              if ( v15 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
            if ( inited < 0 || (inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 272LL))(v21), inited < 0) )
LABEL_21:
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 296LL))(v21);
            StartMessagePump();
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
        }
        if ( v20 )
        {
          LOBYTE(v8) = 1;
          DUI70_ElementDestroy(v20, v8);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        v6 = hLibModule;
        if ( hLibModule )
          FreeLibrary(hLibModule);
      }
      UnInitThread(v6);
    }
    UnInitProcessPriv(&_ImageBase);
  }
  a1[7] = inited;
  return 0LL;
}
