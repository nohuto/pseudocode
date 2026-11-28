/*
 * XREFs of ?CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180179D80
 * Callers:
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z @ 0x1801799C0 (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CAppCrusherPopup@@QEAA@XZ @ 0x180179CB0 (--0CAppCrusherPopup@@QEAA@XZ.c)
 */

__int64 __fastcall CAppCrusherPopup_CreateInstance(
        HWND__ *hwndOwner,
        IImmersiveApplication *pImmApp,
        unsigned int ptcf,
        const tagRECT *rcDock,
        const _GUID *ppv,
        void **hwndOwner_0)
{
  _QWORD *v8; // rbx
  CAppCrusherPopup *v11; // rax
  CAppCrusherPopup *v12; // rdi
  _QWORD *v13; // rax
  bool v14; // cl
  signed int v15; // edi

  v8 = 0LL;
  *hwndOwner_0 = 0LL;
  v11 = (CAppCrusherPopup *)operator new(0x40uLL, &std::nothrow);
  v12 = v11;
  v14 = 0;
  if ( v11 )
  {
    memset_0(v11, 0, sizeof(CAppCrusherPopup));
    CAppCrusherPopup::CAppCrusherPopup(v12);
    v8 = v13;
    if ( v13 )
      v14 = 1;
  }
  v15 = !v14 ? 0x8007000E : 0;
  if ( v14 )
  {
    v15 = (*(__int64 (__fastcall **)(_QWORD *, HWND__ *, IImmersiveApplication *, _QWORD, const tagRECT *))(v8[3] + 24LL))(
            v8 + 3,
            hwndOwner,
            pImmApp,
            ptcf,
            rcDock);
    if ( v15 >= 0 )
      v15 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, void **))*v8)(
              v8,
              &GUID_efb51c16_e408_473b_9f7f_ee0ffe8a9888,
              hwndOwner_0);
  }
  if ( v8 )
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  return (unsigned int)v15;
}
