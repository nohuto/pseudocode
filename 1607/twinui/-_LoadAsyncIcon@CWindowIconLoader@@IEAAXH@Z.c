/*
 * XREFs of ?_LoadAsyncIcon@CWindowIconLoader@@IEAAXH@Z @ 0x1800C2374
 * Callers:
 *     ?RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIIconLoaderNotifications@@PEAUIIconLoadingFunctions@@@Z @ 0x1800C2430 (-RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIIco.c)
 * Callees:
 *     ?SendMessageCallbackW@CIconLoadingFunctions@@UEAAHPEAUHWND__@@I_K_JP6AX0I12@Z1@Z @ 0x1800C47E0 (-SendMessageCallbackW@CIconLoadingFunctions@@UEAAHPEAUHWND__@@I_K_JP6AX0I12@Z1@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_GSendMessageCallbackInfo@CWindowIconLoader@@QEAAPEAXI@Z @ 0x180276928 (--_GSendMessageCallbackInfo@CWindowIconLoader@@QEAAPEAXI@Z.c)
 */

void __fastcall CWindowIconLoader::_LoadAsyncIcon(CIconLoadingFunctions **this, int a2)
{
  unsigned __int64 v3; // rsi
  CIconLoadingFunctions ***v4; // rax
  CWindowIconLoader::SendMessageCallbackInfo *v5; // rbx
  CIconLoadingFunctions *v6; // rcx
  HWND v7; // rdx
  int (*v8)(CIconLoadingFunctions *__hidden, HWND, unsigned int, unsigned __int64, __int64, void (*)(HWND, unsigned int, unsigned __int64, __int64), unsigned __int64); // rax
  int v9; // eax
  unsigned int v10; // edx

  v3 = a2;
  v4 = (CIconLoadingFunctions ***)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (CWindowIconLoader::SendMessageCallbackInfo *)v4;
  if ( v4 )
  {
    *v4 = this;
    if ( this )
      (*((void (__fastcall **)(CIconLoadingFunctions **))*this + 1))(this);
    *((_DWORD *)v5 + 2) = v3;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = this[4];
    v7 = (HWND)this[2];
    v8 = *(int (**)(CIconLoadingFunctions *__hidden, HWND, unsigned int, unsigned __int64, __int64, void (*)(HWND, unsigned int, unsigned __int64, __int64), unsigned __int64))(*(_QWORD *)v6 + 24LL);
    if ( v8 == CIconLoadingFunctions::SendMessageCallbackW )
      v9 = CIconLoadingFunctions::SendMessageCallbackW(
             v6,
             v7,
             0x7Fu,
             v3,
             0LL,
             (void (*)(HWND, unsigned int, unsigned __int64, __int64))CWindowIconLoader::_SendMessageCallback,
             (unsigned __int64)v5);
    else
      v9 = ((__int64 (__fastcall *)(CIconLoadingFunctions *, HWND, __int64, unsigned __int64, _QWORD, void (__fastcall *)(HWND, __int64, CWindowIconLoader **, HICON), CWindowIconLoader::SendMessageCallbackInfo *))v8)(
             v6,
             v7,
             127LL,
             v3,
             0LL,
             CWindowIconLoader::_SendMessageCallback,
             v5);
    if ( !v9 )
      CWindowIconLoader::SendMessageCallbackInfo::`scalar deleting destructor'(v5, v10);
  }
}
