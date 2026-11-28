/*
 * XREFs of ?GetForegroundView@EnterpriseChromeManager@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x1803523D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager::GetForegroundView(
        EnterpriseChromeManager *this,
        struct IApplicationView **a2)
{
  HWND ForegroundWindow; // rsi
  __int64 v5; // rbx
  struct IApplicationView *v6; // rax
  struct IApplicationView *v8; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  ForegroundWindow = GetForegroundWindow();
  if ( ForegroundWindow )
  {
    v5 = *((_QWORD *)this + 41);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v8);
    if ( (*(int (__fastcall **)(__int64, HWND, struct IApplicationView **))(*(_QWORD *)v5 + 48LL))(
           v5,
           ForegroundWindow,
           &v8) >= 0 )
    {
      v6 = v8;
      v8 = 0LL;
      *a2 = v6;
    }
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v8);
  return 0LL;
}
