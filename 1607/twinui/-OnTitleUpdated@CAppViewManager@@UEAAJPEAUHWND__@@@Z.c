/*
 * XREFs of ?OnTitleUpdated@CAppViewManager@@UEAAJPEAUHWND__@@@Z @ 0x1800C2CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTitleUpdated@CImmersiveApp@@UEAAXPEAUHWND__@@@Z @ 0x18000E950 (-OnTitleUpdated@CImmersiveApp@@UEAAXPEAUHWND__@@@Z.c)
 *     ?GetApplicationByWindowInternal@CApplicationManager@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18007CC10 (-GetApplicationByWindowInternal@CApplicationManager@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppViewManager::OnTitleUpdated(CAppViewManager *this, HWND a2)
{
  CApplicationManager *v4; // rcx
  __int64 (__fastcall *v5)(CApplicationManager *, HWND, const struct _GUID *, void **); // rax
  int ApplicationByWindowInternal; // eax
  void (__fastcall *v7)(CImmersiveApp *, HWND); // rax
  CImmersiveApp *v8; // rcx
  CImmersiveApp *v10; // [rsp+50h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v10 = 0LL;
  v4 = (CApplicationManager *)*((_QWORD *)this + 11);
  v5 = *(__int64 (__fastcall **)(CApplicationManager *, HWND, const struct _GUID *, void **))(*(_QWORD *)v4 + 40LL);
  if ( v5 == CApplicationManager::GetApplicationByWindowInternal )
    ApplicationByWindowInternal = CApplicationManager::GetApplicationByWindowInternal(
                                    v4,
                                    a2,
                                    &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
                                    (void **)&v10);
  else
    ApplicationByWindowInternal = v5(v4, a2, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, (void **)&v10);
  if ( ApplicationByWindowInternal >= 0 )
  {
    v7 = *(void (__fastcall **)(CImmersiveApp *, HWND))(*(_QWORD *)v10 + 200LL);
    if ( v7 == CImmersiveApp::OnTitleUpdated )
      CImmersiveApp::OnTitleUpdated(v10, a2);
    else
      v7(v10, a2);
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
