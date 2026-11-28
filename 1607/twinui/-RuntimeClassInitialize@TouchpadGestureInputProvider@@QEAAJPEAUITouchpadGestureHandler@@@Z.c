/*
 * XREFs of ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x180132F24
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Z @ 0x180132B1C (--$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouc.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x180132E10 (-_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ.c)
 *     ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z @ 0x180133058 (-_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1801331F0 (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadGestureInputProvider::RuntimeClassInitialize(
        TouchpadGestureInputProvider *this,
        struct ITouchpadGestureHandler *a2)
{
  const char *v4; // r9
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  unsigned int v8; // ebx
  WNDCLASSEXW v10; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  __int64 v12; // [rsp+C0h] [rbp+8h] BYREF

  if ( *((struct ITouchpadGestureHandler **)this + 4) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct ITouchpadGestureHandler *))(*(_QWORD *)a2 + 8LL))(a2);
    v12 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = a2;
    Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease(&v12);
  }
  v10.cbSize = 80;
  memset_0(&v10.style, 0, 0x4CuLL);
  v10.cbWndExtra = 8;
  v10.lpfnWndProc = (WNDPROC)CWRLImpWndProc<TouchpadGestureInputProvider>::s_WndProcBase;
  v10.hInstance = (HINSTANCE)&_ImageBase;
  v10.lpszClassName = L"ShellTouchpadGestureProviderWindow";
  RegisterClassExW(&v10);
  if ( !CreateWindowExW(
          0x200000u,
          L"ShellTouchpadGestureProviderWindow",
          0LL,
          0x80000000,
          0,
          0,
          0,
          0,
          HWND_MESSAGE,
          0LL,
          (HINSTANCE)&_ImageBase,
          this) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x46,
             (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v4);
  v5 = TouchpadGestureInputProvider::_RegisterShellPTPListener(this, 1);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    v7 = TouchpadGestureInputProvider::_InitializeInteractionContext(this);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        (const char *)(unsigned int)v7);
    return v8;
  }
}
