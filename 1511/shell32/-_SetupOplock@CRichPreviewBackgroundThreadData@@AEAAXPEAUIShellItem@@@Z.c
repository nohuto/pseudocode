/*
 * XREFs of ?_SetupOplock@CRichPreviewBackgroundThreadData@@AEAAXPEAUIShellItem@@@Z @ 0x1804A7C90
 * Callers:
 *     ?_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWithStream@@K@Z @ 0x1804A7AA0 (-_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWit.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHCreateOplockProvider @ 0x1805198D0 (SHCreateOplockProvider.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_SetupOplock(
        CRichPreviewBackgroundThreadData *this,
        struct IShellItem *a2)
{
  __int64 v3; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0 )
  {
    if ( (int)SHCreateOplockProvider(v3, (char *)this + 120) >= 0 )
      (*(void (__fastcall **)(_QWORD, LPVOID, _QWORD, _QWORD))(**((_QWORD **)this + 15) + 32LL))(
        *((_QWORD *)this + 15),
        pv,
        0LL,
        0LL);
    CoTaskMemFree(pv);
  }
}
