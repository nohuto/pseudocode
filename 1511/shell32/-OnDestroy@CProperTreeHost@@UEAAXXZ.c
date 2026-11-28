/*
 * XREFs of ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x1800A2B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x1800A06A0 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CProperTreeHost::OnDestroy(CProperTreeHost *this)
{
  __int64 v2; // rdi

  CProperTreeHost::SetSite((CProperTreeHost *)((char *)this + 312), 0LL);
  IUnknown_SetSite(*((IUnknown **)this + 51), 0LL);
  CoDisconnectObject((LPUNKNOWN)this + 47, 0);
  v2 = *((_QWORD *)this + 51);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 40LL))(
      *((_QWORD *)this + 51),
      *((unsigned int *)this + 107));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 51) + 16LL))(*((_QWORD *)this + 51));
    *((_QWORD *)this + 51) = 0LL;
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 67);
  SafeRelease<IShellItemArray>((__int64 *)this + 68);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 61);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 70);
  *((_BYTE *)this + 416) = 1;
  DirectUI::HWNDHost::OnDestroy(this);
}
