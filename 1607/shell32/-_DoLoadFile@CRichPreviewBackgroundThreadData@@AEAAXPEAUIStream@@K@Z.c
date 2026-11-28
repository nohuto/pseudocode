/*
 * XREFs of ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x1804AE4D0
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804AF080 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHExtCoCreateLocalServerLowIL @ 0x1802F9FC8 (SHExtCoCreateLocalServerLowIL.c)
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z @ 0x1803BA118 (-AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1804AE430 (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x1804AEA0C (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z @ 0x1804AEE9C (-_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x1804AEF20 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x1804AEF4C (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_DoLoadFile(
        CRichPreviewBackgroundThreadData *this,
        LPSTREAM pStm,
        int a3)
{
  int InterfaceAndReleaseStream; // edi
  const unsigned __int16 *v5; // rdx
  const unsigned __int16 *v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  IUnknown **v9; // rsi
  __int64 v10; // rcx
  int v11; // eax
  IUnknown *v12; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  *((_DWORD *)this + 24) = a3;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(pStm, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    if ( !AllowPreviewForItem((struct IShellItem *)ppv) )
    {
      InterfaceAndReleaseStream = -2147467259;
      goto LABEL_16;
    }
    InterfaceAndReleaseStream = CRichPreviewBackgroundThreadData::_ResetProcessingEvent(this, v5);
    if ( InterfaceAndReleaseStream < 0 )
    {
LABEL_16:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_17;
    }
    v9 = (IUnknown **)((char *)this + 104);
    v10 = *((_QWORD *)this + 13);
    if ( v10 )
    {
      if ( *((_DWORD *)this + 17) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10);
        IUnknown_SetSite(*v9, 0LL);
        CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
        *((_DWORD *)this + 17) = 0;
      }
    }
    else
    {
      InterfaceAndReleaseStream = SHExtCoCreateLocalServerLowIL(
                                    (const struct _GUID *)((char *)this + 72),
                                    (__int64)v6,
                                    v7,
                                    v8,
                                    (LPVOID *)this + 13);
      if ( InterfaceAndReleaseStream >= 0 )
        goto LABEL_10;
      CRichPreviewBackgroundThreadData::_NotifyError(this, -2147217662);
    }
    if ( InterfaceAndReleaseStream < 0 )
    {
LABEL_14:
      CRichPreviewBackgroundThreadData::_SetProcessingEvent(this, v6);
      goto LABEL_16;
    }
LABEL_10:
    v11 = CRichPreviewBackgroundThreadData::_InitializePreviewer(this, (struct IShellItem *)ppv, v7);
    v12 = *v9;
    InterfaceAndReleaseStream = v11;
    if ( v11 < 0 )
    {
      *v9 = 0LL;
      if ( v12 )
        ((void (__fastcall *)(IUnknown *))v12->lpVtbl->Release)(v12);
    }
    else
    {
      IUnknown_SetSite(v12, (IUnknown *)this + 2);
      *((_DWORD *)this + 17) = 1;
    }
    goto LABEL_14;
  }
LABEL_17:
  PostMessageW(*((HWND *)this + 3), 0x414u, *((unsigned int *)this + 24), InterfaceAndReleaseStream);
}
