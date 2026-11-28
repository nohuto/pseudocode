/*
 * XREFs of ?GetForegroundView@EnterpriseChromeManager@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x180256510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager::GetForegroundView(EnterpriseChromeManager *this, IApplicationView **view)
{
  HWND ForegroundWindow; // rsi
  HWINEVENTHOOK__ *v5; // rbx
  IApplicationView *ptr; // rax
  Microsoft::WRL::ComPtr<IApplicationView> foregroundView; // [rsp+48h] [rbp+10h] BYREF

  *view = 0LL;
  foregroundView.ptr_ = 0LL;
  ForegroundWindow = GetForegroundWindow();
  if ( ForegroundWindow )
  {
    v5 = this->m_eventHooks[2];
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&foregroundView);
    if ( (*(int (__fastcall **)(HWINEVENTHOOK__ *, HWND, Microsoft::WRL::ComPtr<IApplicationView> *))(*(_QWORD *)v5 + 48LL))(
           v5,
           ForegroundWindow,
           &foregroundView) >= 0 )
    {
      ptr = foregroundView.ptr_;
      foregroundView.ptr_ = 0LL;
      *view = ptr;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&foregroundView);
  return 0LL;
}
