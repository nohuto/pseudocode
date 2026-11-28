/*
 * XREFs of ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1803AB050
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801B0C00 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801EEC20 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x1803AAC58 (-_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?Release@CSuppressAutoplay@@UEAAKXZ @ 0x1803AAF60 (-Release@CSuppressAutoplay@@UEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSuppressAutoplay::_UnregisterAutoplayCanceller(CSuppressAutoplay *this)
{
  HRESULT RunningObjectTable; // ebx
  HRESULT v3; // eax
  LPRUNNINGOBJECTTABLE v4; // rcx
  LPRUNNINGOBJECTTABLE pprot; // [rsp+20h] [rbp-18h] BYREF

  RunningObjectTable = 1;
  if ( *((_DWORD *)this + 8) )
  {
    RunningObjectTable = GetRunningObjectTable(0, &pprot);
    if ( RunningObjectTable >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, _QWORD))pprot->lpVtbl->Revoke)(
             pprot,
             *((unsigned int *)this + 8));
      v4 = pprot;
      RunningObjectTable = v3;
      *((_DWORD *)this + 8) = 0;
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))v4->lpVtbl->Release)(v4);
    }
  }
  return (unsigned int)RunningObjectTable;
}
