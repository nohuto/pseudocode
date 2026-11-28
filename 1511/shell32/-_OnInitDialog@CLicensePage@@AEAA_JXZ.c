/*
 * XREFs of ?_OnInitDialog@CLicensePage@@AEAA_JXZ @ 0x1803A6B48
 * Callers:
 *     ?s_DlgProc@CLicensePage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803A7F00 (-s_DlgProc@CLicensePage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CLicensePage::_OnInitDialog(HWND *this)
{
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  LPWSTR ppszDisplay; // [rsp+28h] [rbp-20h] BYREF
  IPropertyStore *pps; // [rsp+30h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(HWND, __int64, GUID *, IPropertyStore **))(*(_QWORD *)this[3] + 32LL))(
         this[3],
         64LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &pps) >= 0 )
  {
    if ( PSGetPropertyDescription(&PKEY_DRM_Description, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
    {
      if ( PSFormatPropertyValue(pps, (IPropertyDescription *)ppv, PDFF_DEFAULT, &ppszDisplay) >= 0 )
      {
        SetDlgItemTextW(this[2], 257, ppszDisplay);
        CoTaskMemFree(ppszDisplay);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(IPropertyStore *))pps->lpVtbl->Release)(pps);
  }
  return 1LL;
}
