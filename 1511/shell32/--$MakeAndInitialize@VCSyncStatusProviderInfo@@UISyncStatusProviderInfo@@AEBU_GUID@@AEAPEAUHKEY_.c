/*
 * XREFs of ??$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Z @ 0x180013B90
 * Callers:
 *     ?CSyncStatusProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@0PEAPEAX@Z @ 0x180013B04 (-CSyncStatusProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@0PEA.c)
 * Callees:
 *     ??0CSyncStatusProviderInfo@@QEAA@XZ @ 0x18002C0A0 (--0CSyncStatusProviderInfo@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x18002C3A8 (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSyncStatusProviderInfo,ISyncStatusProviderInfo,_GUID const &,HKEY__ * &,ISyncStatusProvider * &>(
        _QWORD *a1,
        const struct _GUID *a2,
        HKEY *a3,
        struct ISyncStatusProvider **a4)
{
  CSyncStatusProviderInfo *v8; // rbx
  CSyncStatusProviderInfo *v9; // rax
  int v10; // esi

  *a1 = 0LL;
  v8 = 0LL;
  v9 = (CSyncStatusProviderInfo *)operator new(0x690uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v8 = CSyncStatusProviderInfo::CSyncStatusProviderInfo(v9);
    v10 = CSyncStatusProviderInfo::RuntimeClassInitialize(v8, a2, *a3, *a4);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(CSyncStatusProviderInfo *, GUID *, _QWORD *))v8)(
              v8,
              &GUID_b03295b1_07b7_4627_8e80_57fc1931513f,
              a1);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v8 )
    (*(void (__fastcall **)(CSyncStatusProviderInfo *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v10;
}
