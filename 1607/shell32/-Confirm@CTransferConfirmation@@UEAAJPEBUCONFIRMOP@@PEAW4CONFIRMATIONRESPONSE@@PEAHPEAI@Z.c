/*
 * XREFs of ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x1803FE1E0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     SHFusionDialogBoxParam @ 0x18013995C (SHFusionDialogBoxParam.c)
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x18025162C (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x18040109C (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_Init@CTransferConfirmation@@AEAAJPEBUCONFIRMOP@@@Z @ 0x18040186C (-_Init@CTransferConfirmation@@AEAAJPEBUCONFIRMOP@@@Z.c)
 */

__int64 __fastcall CTransferConfirmation::Confirm(
        CTransferConfirmation *this,
        const struct CONFIRMOP *a2,
        enum CONFIRMATIONRESPONSE *a3,
        int *a4,
        unsigned int *a5)
{
  int DialogSettings; // edi

  DialogSettings = -2147024809;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &ConflictResolution_CRUD_Open_Start);
  *((_DWORD *)this + 44) = 0;
  if ( a2 )
  {
    if ( a3 )
    {
      DialogSettings = CTransferConfirmation::_Init(this, a2);
      if ( DialogSettings >= 0 )
      {
        DialogSettings = CTransferConfirmation::_GetDialogSettings(this);
        if ( DialogSettings >= 0 )
        {
          SHFusionDialogBoxParam(
            hinst,
            (LPCWSTR)*((unsigned __int16 *)this + 136),
            *((HWND *)this + 13),
            (DLGPROC)CConfirmationDlgBase::s_ConfirmDialogProc,
            (LPARAM)this + 8);
          *(_DWORD *)a3 = *((_DWORD *)this + 30);
          if ( a4 )
            *a4 = *((_DWORD *)this + 31);
        }
        CTransferConfirmation::_FreeDialogSettings(this);
      }
    }
  }
  *a5 = *((_DWORD *)this + 44);
  return (unsigned int)DialogSettings;
}
