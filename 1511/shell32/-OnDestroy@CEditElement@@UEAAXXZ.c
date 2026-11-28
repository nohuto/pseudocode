/*
 * XREFs of ?OnDestroy@CEditElement@@UEAAXXZ @ 0x18040F590
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CEditElement::OnDestroy(CEditElement *this)
{
  __int64 *v1; // r14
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
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 44);
  HWNDFloat::OnDestroy((HWND *)this);
}
