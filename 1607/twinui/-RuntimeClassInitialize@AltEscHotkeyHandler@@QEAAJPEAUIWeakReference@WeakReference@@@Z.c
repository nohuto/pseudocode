/*
 * XREFs of ?RuntimeClassInitialize@AltEscHotkeyHandler@@QEAAJPEAUIWeakReference@WeakReference@@@Z @ 0x18013980C
 * Callers:
 *     ??$MakeAndInitialize@VAltEscHotkeyHandler@@V1@AEAPEAUIWeakReference@WeakReference@@@Details@WRL@Microsoft@@YAJPEAPEAVAltEscHotkeyHandler@@AEAPEAUIWeakReference@WeakReference@@@Z @ 0x180139494 (--$MakeAndInitialize@VAltEscHotkeyHandler@@V1@AEAPEAUIWeakReference@WeakReference@@@Details@WRL@.c)
 * Callees:
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakReference@@@Z @ 0x1800B2FC8 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakRe.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateWorkerWindow@CImpWorkerWndProc@@IEAAPEAUHWND__@@PEAU2@KKPEAUHMENU__@@@Z @ 0x1801398AC (-CreateWorkerWindow@CImpWorkerWndProc@@IEAAPEAUHWND__@@PEAU2@KKPEAUHMENU__@@@Z.c)
 */

__int64 __fastcall AltEscHotkeyHandler::RuntimeClassInitialize(AltEscHotkeyHandler *this, struct IWeakReference *a2)
{
  HWND v3; // rdx
  unsigned int v4; // r8d
  unsigned int v5; // r9d
  HWND WorkerWindow; // rax
  HWND v7; // rsi
  HWND v8; // rbp
  const char *v9; // r9
  DWORD LastError; // ebx
  __int64 v12; // rdx
  HMENU v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=((__int64 *)this + 11, (__int64)a2);
  WorkerWindow = CImpWorkerWndProc::CreateWorkerWindow((AltEscHotkeyHandler *)((char *)this + 40), v3, v4, v5, v13);
  v7 = (HWND)*((_QWORD *)this + 10);
  v8 = WorkerWindow;
  if ( v7 )
  {
    LastError = GetLastError();
    DestroyWindow(v7);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 10) = v8;
  if ( v8 )
  {
    if ( RegisterHotKey(v8, 60, 1u, 0x1Bu) )
    {
      if ( RegisterHotKey(*((HWND *)this + 10), 61, 5u, 0x1Bu) )
        return 0LL;
      v12 = 57LL;
    }
    else
    {
      v12 = 56LL;
    }
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v12,
             (__int64)"shell\\twinui\\multitaskingview\\lib\\alteschotkeyhandler.cpp",
             v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\alteschotkeyhandler.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
