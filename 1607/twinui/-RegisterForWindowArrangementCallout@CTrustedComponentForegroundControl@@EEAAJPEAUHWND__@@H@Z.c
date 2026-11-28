/*
 * XREFs of ?RegisterForWindowArrangementCallout@CTrustedComponentForegroundControl@@EEAAJPEAUHWND__@@H@Z @ 0x1800CD6E0
 * Callers:
 *     ?PerformDelayedInitialization@WindowManagementEvents@@UEAAJXZ @ 0x1800FF070 (-PerformDelayedInitialization@WindowManagementEvents@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrustedComponentForegroundControl::RegisterForWindowArrangementCallout(
        CTrustedComponentForegroundControl *this,
        HWND a2,
        int a3)
{
  CPrivilegedArrangementOperations *Ptr; // rcx
  __int64 (__fastcall *v4)(CPrivilegedArrangementOperations *__hidden, HWND, int); // rax

  Ptr = (CPrivilegedArrangementOperations *)CApplicationManagerUtility::g_pIAMGlobals[17].Ptr;
  v4 = *(__int64 (__fastcall **)(CPrivilegedArrangementOperations *__hidden, HWND, int))(*(_QWORD *)Ptr + 32LL);
  if ( v4 == CPrivilegedArrangementOperations::RegisterWindowArrangementCallout )
    return CPrivilegedArrangementOperations::RegisterWindowArrangementCallout(Ptr, a2, a3);
  else
    return ((__int64 (__fastcall *)(CPrivilegedArrangementOperations *, HWND))v4)(Ptr, a2);
}
