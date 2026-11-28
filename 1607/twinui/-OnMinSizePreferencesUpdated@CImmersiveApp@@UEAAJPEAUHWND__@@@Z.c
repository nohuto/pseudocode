/*
 * XREFs of ?OnMinSizePreferencesUpdated@CImmersiveApp@@UEAAJPEAUHWND__@@@Z @ 0x18000E830
 * Callers:
 *     ?OnMinSizePreferencesUpdated@CWinRTApplicationView@@UEAAJPEAUHWND__@@@Z @ 0x18005D910 (-OnMinSizePreferencesUpdated@CWinRTApplicationView@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?OnMinSizePreferencesUpdated@CFrameApplicationPresentation@@UEAAJPEAUHWND__@@@Z @ 0x180036D00 (-OnMinSizePreferencesUpdated@CFrameApplicationPresentation@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveApp::OnMinSizePreferencesUpdated(CImmersiveApp *this, HWND a2)
{
  CFrameApplicationPresentation *v4; // rcx
  __int64 (__fastcall *v5)(CFrameApplicationPresentation *__hidden, HWND); // rax
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = (CFrameApplicationPresentation *)*((_QWORD *)this + 32);
  v5 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *__hidden, HWND))(*(_QWORD *)v4 + 160LL);
  if ( v5 == CFrameApplicationPresentation::OnMinSizePreferencesUpdated )
    v6 = CFrameApplicationPresentation::OnMinSizePreferencesUpdated(v4, a2);
  else
    v6 = v5(v4, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x779,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\immapp.cpp",
      (const char *)(unsigned int)v6,
      v9);
    return v7;
  }
  else
  {
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    return 0LL;
  }
}
