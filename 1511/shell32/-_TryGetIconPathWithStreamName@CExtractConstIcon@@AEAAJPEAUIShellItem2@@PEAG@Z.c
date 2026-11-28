/*
 * XREFs of ?_TryGetIconPathWithStreamName@CExtractConstIcon@@AEAAJPEAUIShellItem2@@PEAG@Z @ 0x1804F0218
 * Callers:
 *     ?GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1804EFC30 (-GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18050ABA0 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CExtractConstIcon::_TryGetIconPathWithStreamName(
        CExtractConstIcon *this,
        struct IShellItem2 *a2,
        unsigned __int16 *a3)
{
  int v5; // edi
  int v6; // r8d
  int Related; // esi
  int v8; // eax
  void *v9; // rcx
  LPVOID pv; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v5 = (int)a2;
  if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0
    || (Related = _GetRelatedItem<IIdentityName>(
                    v5,
                    0,
                    v6,
                    (unsigned int)&GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                    (__int64)&v12),
        Related >= 0)
    && (Related = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v12 + 40LL))(
                    v12,
                    2147844096LL,
                    &pv),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12),
        Related >= 0) )
  {
    v8 = StringCchPrintfW((unsigned __int16 *)this + 286, 260LL, L"%s:%s", pv, a3);
    v9 = pv;
    Related = v8;
    *((_DWORD *)this + 274) = 0;
    CoTaskMemFree(v9);
  }
  return (unsigned int)Related;
}
