/*
 * XREFs of ??$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Z @ 0x180027664
 * Callers:
 *     ?CSyncStatusProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@0PEAPEAX@Z @ 0x180027724 (-CSyncStatusProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@0PEA.c)
 * Callees:
 *     ??0CSyncStatusProviderInfo@@QEAA@XZ @ 0x180025BB0 (--0CSyncStatusProviderInfo@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x180025E7C (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSyncStatusProviderInfo,ISyncStatusProviderInfo,_GUID const &,HKEY__ * &,ISyncStatusProvider * &>(
        _QWORD *a1,
        const struct _GUID *a2,
        HKEY *a3,
        struct ISyncStatusProvider **a4)
{
  struct _GUID *v8; // rbx
  CSyncStatusProviderInfo *v9; // rax
  int v10; // edi

  *a1 = 0LL;
  v8 = 0LL;
  v9 = (CSyncStatusProviderInfo *)operator new(0x690uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v9 )
  {
    v8 = (struct _GUID *)CSyncStatusProviderInfo::CSyncStatusProviderInfo(v9);
    v10 = CSyncStatusProviderInfo::RuntimeClassInitialize(v8, a2, *a3, *a4);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(struct _GUID *, GUID *, _QWORD *))&v8->Data1)(
              v8,
              &GUID_b03295b1_07b7_4627_8e80_57fc1931513f,
              a1);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v8 )
    (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)&v8->Data1 + 16LL))(v8);
  return (unsigned int)v10;
}
