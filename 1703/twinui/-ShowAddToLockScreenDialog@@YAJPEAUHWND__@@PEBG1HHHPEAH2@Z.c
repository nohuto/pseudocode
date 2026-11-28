/*
 * XREFs of ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z @ 0x1802FCC78
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802FA2C0 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802FA754 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x1802FCBA8 (-CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ.c)
 */

__int64 __fastcall ShowAddToLockScreenDialog(
        HWND__ *hwnd,
        const wchar_t *pszAppName,
        const wchar_t *pszCurrentAlarmName,
        int fLockScreenFull,
        int fAlarmRequest,
        int fAlarmSlotFull,
        int *pfAdd,
        int *pfDismissed)
{
  CLockScreenConsentDialog *v12; // rax
  CLockScreenConsentDialog *v13; // rbx
  int v14; // edi
  CMessageDialogHelper *ptr; // rcx

  v12 = (CLockScreenConsentDialog *)operator new(0x30uLL, &std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    v12->_hwndOwner = hwnd;
    v12->_pszAppName = pszAppName;
    v12->_pszCurrentAlarmName = pszCurrentAlarmName;
    v12->_spDialog.ptr_ = 0LL;
    *(_WORD *)&v12->_fBlocked = 0;
    v12->_fLockScreenFull = fLockScreenFull;
    v12->_fAlarmRequest = fAlarmRequest;
    v12->_fAlarmSlotFull = fAlarmSlotFull;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    v14 = CLockScreenConsentDialog::CreateAndShow(v13);
    if ( v14 >= 0 )
    {
      *pfAdd = !v13->_fBlocked;
      *pfDismissed = v13->_fDismissed;
    }
    ptr = v13->_spDialog.ptr_;
    if ( ptr )
    {
      v13->_spDialog.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    operator delete(v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
