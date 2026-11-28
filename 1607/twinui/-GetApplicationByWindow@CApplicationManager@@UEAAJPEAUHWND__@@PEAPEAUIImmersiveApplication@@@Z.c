/*
 * XREFs of ?GetApplicationByWindow@CApplicationManager@@UEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x18007D4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetApplicationByWindowInternal@CApplicationManager@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18007CC10 (-GetApplicationByWindowInternal@CApplicationManager@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationManager::GetApplicationByWindow(
        CApplicationManager *this,
        HWND a2,
        struct IImmersiveApplication **a3)
{
  CApplicationManager *v6; // rcx
  __int64 (__fastcall *v7)(CApplicationManager *, HWND, const struct _GUID *, void **); // rax
  unsigned int ApplicationByWindowInternal; // eax
  unsigned int v9; // ebx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v6 = (CApplicationManager *)((char *)this + 64);
  v7 = *(__int64 (__fastcall **)(CApplicationManager *, HWND, const struct _GUID *, void **))(*((_QWORD *)this + 8)
                                                                                            + 40LL);
  if ( v7 == CApplicationManager::GetApplicationByWindowInternal )
    ApplicationByWindowInternal = CApplicationManager::GetApplicationByWindowInternal(
                                    v6,
                                    a2,
                                    &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                                    (void **)a3);
  else
    ApplicationByWindowInternal = v7(v6, a2, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)a3);
  v9 = ApplicationByWindowInternal;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return v9;
}
