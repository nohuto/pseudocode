/*
 * XREFs of ?CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A5838
 * Callers:
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1803A5260 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CLicensePage@@UEAAKXZ @ 0x1803A5EB0 (-Release@CLicensePage@@UEAAKXZ.c)
 */

__int64 __fastcall CLicensePage::CreateInstance(struct IShellItemArray *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v5; // ebx
  _DWORD *v6; // rsi

  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CLicensePage::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, _DWORD *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           v6 + 6);
    if ( v5 >= 0 )
      v5 = QISearch(v6, &`CLicensePage::QueryInterface'::`2'::qit, &GUID_000214e9_0000_0000_c000_000000000046, a3);
    CLicensePage::Release((CLicensePage *)v6);
  }
  return (unsigned int)v5;
}
