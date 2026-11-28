/*
 * XREFs of ?_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWithStream@@K@Z @ 0x1804AED9C
 * Callers:
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x1804AEA0C (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_SetupOplock@CRichPreviewBackgroundThreadData@@AEAAXPEAUIShellItem@@@Z @ 0x1804AEF78 (-_SetupOplock@CRichPreviewBackgroundThreadData@@AEAAXPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::_InitializeWithStream(
        CRichPreviewBackgroundThreadData *this,
        struct IShellItem *a2,
        struct IInitializeWithStream *a3)
{
  unsigned int v6; // edi
  int v7; // ebp
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF

  v6 = 0;
  v7 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0 )
  {
    v7 = 1;
    CRichPreviewBackgroundThreadData::_SetupOplock(this, a2);
  }
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_Stream,
         &GUID_0000000c_0000_0000_c000_000000000046,
         &v9) < 0 )
    goto LABEL_7;
  if ( ((int (__fastcall *)(struct IInitializeWithStream *, __int64, _QWORD))a3->lpVtbl->Initialize)(a3, v9, 0LL) >= 0 )
    v6 = 1;
  (*(void (**)(void))(*(_QWORD *)v9 + 16LL))();
  if ( !v6 )
  {
LABEL_7:
    if ( v7 )
      SafeRelease<IViewSettings>((__int64 *)this + 15);
  }
  CoTaskMemFree(pv);
  return v6;
}
