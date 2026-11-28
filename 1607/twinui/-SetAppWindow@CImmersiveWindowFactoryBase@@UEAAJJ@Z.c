/*
 * XREFs of ?SetAppWindow@CImmersiveWindowFactoryBase@@UEAAJJ@Z @ 0x1800DC150
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ @ 0x1800DDCC0 (-v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::SetAppWindow(CImmersiveWindowFactoryBase *this, int a2)
{
  bool v3; // zf
  void (*v4)(void); // rax

  v3 = *((_DWORD *)this + 5) == 0;
  *((_QWORD *)this + 1) = a2;
  if ( !v3 )
    SetPropW((HWND)a2, L"Microsoft.Windows.WindowFactory.ExtraData", (HANDLE)*((unsigned int *)this + 5));
  if ( *((_DWORD *)this + 6) )
    SetPropW(*((HWND *)this + 1), L"Microsoft.Windows.WindowFactory.ViewId", (HANDLE)*((unsigned int *)this + 6));
  v4 = *(void (**)(void))(*((_QWORD *)this - 7) + 88LL);
  if ( (char *)v4 == (char *)CImmersiveWindowFactory::v_OnAfterSetAppWindow )
    CImmersiveWindowFactory::v_OnAfterSetAppWindow((CImmersiveWindowFactoryBase *)((char *)this - 56));
  else
    v4();
  return 0LL;
}
