/*
 * XREFs of ?_UpdateRecycleBinIcon@@YAXXZ @ 0x180120EC0
 * Callers:
 *     ?_UpdateRecycleBinIconThread@@YAKPEAX@Z @ 0x180120E90 (-_UpdateRecycleBinIconThread@@YAKPEAX@Z.c)
 *     ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804CBA20 (-BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     UpdateRecycleBinIcon @ 0x180120F84 (UpdateRecycleBinIcon.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void _UpdateRecycleBinIcon(void)
{
  HRESULT v0; // esi
  int v1; // eax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  v0 = SHCoInitialize();
  if ( v0 >= 0 )
  {
    if ( SHCoCreateInstance(
           0LL,
           &CLSID_RecycleBinManager,
           0LL,
           &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
           (void **)SecuritySet) >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 56LL))(*(_QWORD *)SecuritySet);
      if ( v1 >= 0 )
        UpdateRecycleBinIcon(v1 == 1);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    if ( !v0 )
      CoUninitialize();
  }
}
