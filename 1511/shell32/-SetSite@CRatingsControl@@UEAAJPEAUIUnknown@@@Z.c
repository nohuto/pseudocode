/*
 * XREFs of ?SetSite@CRatingsControl@@UEAAJPEAUIUnknown@@@Z @ 0x180393230
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRatingsControl::SetSite(CRatingsControl *this, struct IUnknown *a2)
{
  IUnknown **v2; // rsi

  v2 = (IUnknown **)((char *)this + 40);
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 5);
  SafeRelease<IShellFolder3>((__int64 *)this + 6);
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
      (char *)this + 48);
    IUnknown_Set(v2, a2);
  }
  return 0LL;
}
