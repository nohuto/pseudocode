/*
 * XREFs of ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x18041D12C
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1802317C4 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x180249EB0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x18041CCA4 (-_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?Release@CSuppressAutoplay@@UEAAKXZ @ 0x18041D000 (-Release@CSuppressAutoplay@@UEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSuppressAutoplay::_UnregisterAutoplayCanceller(CSuppressAutoplay *this)
{
  HRESULT RunningObjectTable; // esi
  HRESULT v3; // eax
  LPRUNNINGOBJECTTABLE v5; // [rsp+20h] [rbp-18h] BYREF

  RunningObjectTable = 1;
  if ( *((_DWORD *)this + 8) )
  {
    RunningObjectTable = GetRunningObjectTable(0, &v5);
    if ( RunningObjectTable >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, _QWORD))v5->lpVtbl->Revoke)(v5, *((unsigned int *)this + 8));
      *((_DWORD *)this + 8) = 0;
      RunningObjectTable = v3;
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))v5->lpVtbl->Release)(v5);
    }
  }
  return (unsigned int)RunningObjectTable;
}
