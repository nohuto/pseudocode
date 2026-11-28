/*
 * XREFs of ?_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWithStream@@K@Z @ 0x1804A7AA0
 * Callers:
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x1804A7690 (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SetupOplock@CRichPreviewBackgroundThreadData@@AEAAXPEAUIShellItem@@@Z @ 0x1804A7C90 (-_SetupOplock@CRichPreviewBackgroundThreadData@@AEAAXPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::_InitializeWithStream(
        CRichPreviewBackgroundThreadData *this,
        struct IShellItem *a2,
        struct IInitializeWithStream *a3)
{
  unsigned int v6; // esi
  int v7; // r14d
  BOOL v9[2]; // [rsp+30h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-50h] BYREF

  v6 = 0;
  v7 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0 )
  {
    v7 = 1;
    CRichPreviewBackgroundThreadData::_SetupOplock(this, a2);
  }
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_Stream,
         &GUID_0000000c_0000_0000_c000_000000000046,
         v9) < 0 )
    goto LABEL_7;
  if ( ((int (__fastcall *)(struct IInitializeWithStream *, _QWORD, _QWORD))a3->lpVtbl->Initialize)(
         a3,
         *(_QWORD *)v9,
         0LL) >= 0 )
    v6 = 1;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
  if ( !v6 )
  {
LABEL_7:
    if ( v7 )
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 15);
  }
  CoTaskMemFree(pv);
  return v6;
}
