/*
 * XREFs of ?CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A1F80
 * Callers:
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z @ 0x1801A1710 (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CAppCrusherPopup@@QEAA@XZ @ 0x1801A1EB0 (--0CAppCrusherPopup@@QEAA@XZ.c)
 */

__int64 __fastcall CAppCrusherPopup_CreateInstance(
        HWND__ *hwndOwner,
        IImmersiveApplication *pImmApp,
        unsigned int ptcf,
        const tagRECT *rcDock,
        const _GUID *ppv,
        void **hwndOwner_0)
{
  __int64 v8; // rbx
  CAppCrusherPopup *v11; // rax
  __int64 v12; // rax
  int v13; // edi

  v8 = 0LL;
  *hwndOwner_0 = 0LL;
  v11 = (CAppCrusherPopup *)operator new(0x38uLL, &std::nothrow);
  if ( v11 && (CAppCrusherPopup::CAppCrusherPopup(v11), (v8 = v12) != 0) )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, HWND__ *, IImmersiveApplication *, _QWORD, const tagRECT *))(*(_QWORD *)(v12 + 16) + 24LL))(
            v12 + 16,
            hwndOwner,
            pImmApp,
            ptcf,
            rcDock);
    if ( v13 >= 0 )
      v13 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v8)(
              v8,
              &GUID_efb51c16_e408_473b_9f7f_ee0ffe8a9888,
              hwndOwner_0);
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v13;
}
