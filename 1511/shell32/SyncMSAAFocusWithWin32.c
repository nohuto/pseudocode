/*
 * XREFs of SyncMSAAFocusWithWin32 @ 0x180139DA8
 * Callers:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x180138100 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void SyncMSAAFocusWithWin32()
{
  HWND Focus; // rsi
  int v1; // r14d
  VARIANTARG pvarg; // [rsp+20h] [rbp-20h] BYREF
  void *ppvObject; // [rsp+60h] [rbp+20h] BYREF

  Focus = GetFocus();
  if ( Focus && IsWinEventHookInstalled(0x8005u) )
  {
    v1 = 0;
    if ( AccessibleObjectFromWindow(Focus, 0xFFFFFFFC, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject) < 0 )
      goto LABEL_9;
    memset(&pvarg.decVal.Hi32, 0, 20);
    *(_DWORD *)&pvarg.vt = 3;
    if ( (*(int (__fastcall **)(void *, VARIANTARG *))(*(_QWORD *)ppvObject + 144LL))(ppvObject, &pvarg) >= 0
      && pvarg.vt == 3 )
    {
      NotifyWinEvent(0x8005u, Focus, -4, pvarg.lVal);
      v1 = 1;
    }
    VariantClear(&pvarg);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
    if ( !v1 )
LABEL_9:
      NotifyWinEvent(0x8005u, Focus, -4, 0);
  }
}
