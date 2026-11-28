/*
 * XREFs of ?OnDestroy@CDisplayElement@@UEAAXXZ @ 0x18003EB90
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDisplayElement::OnDestroy(CDisplayElement *this)
{
  __int64 v2; // rsi

  SafeRelease<IUnknown>((char *)this + 200);
  v2 = *((_QWORD *)this + 27);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 104LL))(*((_QWORD *)this + 27));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 27);
  DirectUI::Element::OnDestroy(this);
}
