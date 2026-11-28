/*
 * XREFs of ?_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z @ 0x1800C25BC
 * Callers:
 *     ?_SendMessageCallback@CWindowIconLoader@@KAXPEAUHWND__@@I_K_J@Z @ 0x1800C2290 (-_SendMessageCallback@CWindowIconLoader@@KAXPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1800C4710 (-ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?SendMessageCallbackW@CIconLoadingFunctions@@UEAAHPEAUHWND__@@I_K_JP6AX0I12@Z1@Z @ 0x1800C47E0 (-SendMessageCallbackW@CIconLoadingFunctions@@UEAAHPEAUHWND__@@I_K_JP6AX0I12@Z1@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IconLoaded@?$CIconLoadingNotificationCallback@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@@UEAAXPEAUHBITMAP__@@@Z @ 0x1801497B0 (-IconLoaded@-$CIconLoadingNotificationCallback@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@@UEA.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_GSendMessageCallbackInfo@CWindowIconLoader@@QEAAPEAXI@Z @ 0x180276928 (--_GSendMessageCallbackInfo@CWindowIconLoader@@QEAAPEAXI@Z.c)
 */

void __fastcall CWindowIconLoader::_SendMessageCallback(
        CWindowIconLoader *this,
        struct CWindowIconLoader::SendMessageCallbackInfo *a2,
        HICON a3)
{
  int v4; // ecx
  int v6; // esi
  CWindowIconLoader::SendMessageCallbackInfo *v7; // rax
  CWindowIconLoader::SendMessageCallbackInfo *v8; // rdi
  CIconLoadingFunctions *v9; // rcx
  HWND v10; // rdx
  int (*v11)(CIconLoadingFunctions *__hidden, HWND, unsigned int, unsigned __int64, __int64, void (*)(HWND, unsigned int, unsigned __int64, __int64), unsigned __int64); // rax
  int v12; // eax
  unsigned int v13; // edx
  int v14; // edi
  int v15; // ecx
  CIconLoadingFunctions *v16; // rcx
  const struct tagSIZE *v17; // r8
  __int64 (__fastcall *v18)(CIconLoadingFunctions *__hidden, HICON, const struct tagSIZE *, HBITMAP *); // rax
  int v19; // eax
  __int64 v20; // rcx
  void (__fastcall *v21)(__int64, HBITMAP); // rax
  int v22; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HBITMAP v24; // [rsp+60h] [rbp+18h] BYREF

  LODWORD(v24) = 0;
  v4 = *((_DWORD *)a2 + 2);
  if ( a3 )
  {
    v14 = 1;
    if ( v4 )
    {
      v15 = v4 - 1;
      if ( v15 )
      {
        if ( v15 == 1 )
          v14 = 4;
      }
      else
      {
        v14 = 6;
      }
    }
    else
    {
      v14 = 5;
    }
    if ( v14 > *((_DWORD *)this + 10) )
    {
      v16 = (CIconLoadingFunctions *)*((_QWORD *)this + 4);
      v17 = (const struct tagSIZE *)((char *)this + 44);
      v18 = *(__int64 (__fastcall **)(CIconLoadingFunctions *__hidden, HICON, const struct tagSIZE *, HBITMAP *))(*(_QWORD *)v16 + 48LL);
      if ( v18 == CIconLoadingFunctions::ConvertIconToBitmap )
        v19 = CIconLoadingFunctions::ConvertIconToBitmap(v16, a3, v17, &v24);
      else
        v19 = v18(v16, a3, v17, &v24);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x93,
          (unsigned int)"shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
          (const char *)(unsigned int)v19,
          v22);
      }
      else
      {
        v20 = *((_QWORD *)this + 3);
        v21 = *(void (__fastcall **)(__int64, HBITMAP))(*(_QWORD *)v20 + 24LL);
        if ( (char *)v21 == (char *)CIconLoadingNotificationCallback<_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_>::IconLoaded )
          CIconLoadingNotificationCallback<_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_>::IconLoaded(v20, v24);
        else
          v21(v20, v24);
        *((_DWORD *)this + 10) = v14;
      }
    }
  }
  else
  {
    if ( v4 )
    {
      if ( v4 != 1 )
        return;
      v6 = 0;
    }
    else
    {
      v6 = 2;
    }
    v7 = (CWindowIconLoader::SendMessageCallbackInfo *)operator new(
                                                         0x10uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      *(_QWORD *)v7 = this;
      if ( this )
        (*(void (__fastcall **)(CWindowIconLoader *))(*(_QWORD *)this + 8LL))(this);
      *((_DWORD *)v8 + 2) = v6;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v9 = (CIconLoadingFunctions *)*((_QWORD *)this + 4);
      v10 = (HWND)*((_QWORD *)this + 2);
      v11 = *(int (**)(CIconLoadingFunctions *__hidden, HWND, unsigned int, unsigned __int64, __int64, void (*)(HWND, unsigned int, unsigned __int64, __int64), unsigned __int64))(*(_QWORD *)v9 + 24LL);
      if ( v11 == CIconLoadingFunctions::SendMessageCallbackW )
        v12 = CIconLoadingFunctions::SendMessageCallbackW(
                v9,
                v10,
                0x7Fu,
                v6,
                0LL,
                (void (*)(HWND, unsigned int, unsigned __int64, __int64))CWindowIconLoader::_SendMessageCallback,
                (unsigned __int64)v8);
      else
        v12 = ((__int64 (__fastcall *)(CIconLoadingFunctions *, HWND, __int64, _QWORD, _QWORD, void (__fastcall *)(HWND, __int64, CWindowIconLoader **, HICON), CWindowIconLoader::SendMessageCallbackInfo *))v11)(
                v9,
                v10,
                127LL,
                v6,
                0LL,
                CWindowIconLoader::_SendMessageCallback,
                v8);
      if ( !v12 )
        CWindowIconLoader::SendMessageCallbackInfo::`scalar deleting destructor'(v8, v13);
    }
  }
}
