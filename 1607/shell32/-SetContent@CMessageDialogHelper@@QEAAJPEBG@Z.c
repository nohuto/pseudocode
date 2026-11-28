/*
 * XREFs of ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18038045C
 * Callers:
 *     ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z @ 0x1803806A4 (-ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z.c)
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z @ 0x1804CCDD4 (-ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180192DE4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMessageDialogHelper::SetContent(CMessageDialogHelper *this, const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  HSTRING_HEADER *v3; // rax
  HSTRING_HEADER v5; // [rsp+20h] [rbp-38h] BYREF
  const WCHAR *v6; // [rsp+40h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 4);
  v6 = a2;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v5, &v6);
  return (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v2 + 112LL))(v2, v3[1].Reserved.Reserved1);
}
