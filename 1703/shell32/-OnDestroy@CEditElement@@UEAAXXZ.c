/*
 * XREFs of ?OnDestroy@CEditElement@@UEAAXXZ @ 0x18039E010
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEditElement::OnDestroy(CEditElement *this)
{
  __int64 *v1; // rdi
  IUnknown *v3; // rcx

  v1 = (__int64 *)((char *)this + 368);
  *((_BYTE *)this + 416) = 1;
  v3 = (IUnknown *)*((_QWORD *)this + 46);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 104LL))(*v1);
    SafeRelease<IUpdatableItemSet>(v1);
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 45);
  SafeRelease<IShellItemArray>((__int64 *)this + 44);
  HWNDFloat::OnDestroy((HWND *)this);
}
