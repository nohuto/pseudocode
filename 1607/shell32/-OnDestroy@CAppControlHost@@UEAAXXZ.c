/*
 * XREFs of ?OnDestroy@CAppControlHost@@UEAAXXZ @ 0x18012F770
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppControlHost::OnDestroy(CAppControlHost *this)
{
  struct DirectUI::IElementListener *v2; // rdx
  __int64 v3; // rcx

  if ( this )
    v2 = (CAppControlHost *)((char *)this + 320);
  else
    v2 = 0LL;
  DirectUI::Element::RemoveListener(this, v2);
  *((_BYTE *)this + 336) = 1;
  v3 = *((_QWORD *)this + 41);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
  SafeRelease<IViewSettings>((__int64 *)this + 41);
  SafeRelease<IViewSettings>((__int64 *)this + 43);
  HWNDFloat::OnDestroy(this);
}
