/*
 * XREFs of ?GetState@COpenPowershellAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18037D720
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800914E4 (-GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_MakePowershellTheDefaultConsole@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18037E0F0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_MakePowershellTheDefaultConsole@@@wi.c)
 */

__int64 __fastcall COpenPowershellAsAdmin::GetState(
        IUnknown **this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  int CanonicalCommand; // ebx
  unsigned int v10; // [rsp+30h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-40h] BYREF

  punk = 0LL;
  v10 = 1;
  CanonicalCommand = GetCanonicalCommand(L"Windows.cmd", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, (void **)&punk);
  if ( CanonicalCommand >= 0 )
  {
    IUnknown_SetSite(punk, *(this - 1));
    CanonicalCommand = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))punk->lpVtbl[2].AddRef)(
                         punk,
                         a2,
                         a3,
                         &v10);
    IUnknown_SetSite(punk, 0LL);
  }
  wil::Feature<__WilFeatureTraits_Feature_MakePowershellTheDefaultConsole>::ReportUsageToService();
  *a4 = v10;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
  return (unsigned int)CanonicalCommand;
}
