/*
 * XREFs of ?v_GetState@CMenuStaticToolbar@@MEAAJHPEAUtagSMDATA@@@Z @ 0x180529640
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18051ED98 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::v_GetState(CMenuStaticToolbar *this, UINT ButtonCmd, struct tagSMDATA *a3)
{
  int v5; // eax
  IUnknown *v6; // rcx
  IUnknown *v7; // rax

  a3->dwMask = 2;
  a3->hmenu = (HMENU)*((_QWORD *)this + 40);
  a3->hwnd = (HWND)*((_QWORD *)this + 37);
  a3->uIdParent = *((_DWORD *)this + 82);
  if ( ButtonCmd == -1 )
  {
    v5 = SendMessageW(*((HWND *)this + 2), 0x447u, 0LL, 0LL);
    ButtonCmd = GetButtonCmd(*((HWND *)this + 2), v5);
  }
  a3->uId = ButtonCmd;
  v6 = 0LL;
  v7 = (IUnknown *)*((_QWORD *)this + 5);
  if ( v7 )
    v6 = v7 + 14;
  a3->punk = v6;
  ((void (__fastcall *)(IUnknown *))v6->lpVtbl->AddRef)(v6);
  return 0LL;
}
