/*
 * XREFs of ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x180112160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x180112800 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::OnDestroy(CProperTreeHost *this)
{
  __int64 v2; // rcx

  CProperTreeHost::SetSite((CProperTreeHost *)((char *)this + 312), 0LL);
  IUnknown_SetSite(*((IUnknown **)this + 51), 0LL);
  CoDisconnectObject((LPUNKNOWN)this + 47, 0);
  v2 = *((_QWORD *)this + 51);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, *((unsigned int *)this + 106));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 51) + 16LL))(*((_QWORD *)this + 51));
    *((_QWORD *)this + 51) = 0LL;
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 67);
  SafeRelease<IShellItemArray>((__int64 *)this + 68);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 61);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 70);
  *((_BYTE *)this + 416) = 1;
  DirectUI::HWNDHost::OnDestroy(this);
}
