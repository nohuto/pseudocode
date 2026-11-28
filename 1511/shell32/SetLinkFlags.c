/*
 * XREFs of SetLinkFlags @ 0x18043314C
 * Callers:
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x180214038 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     CreateLinkToPidl @ 0x180281B5C (CreateLinkToPidl.c)
 *     CreateLinkFromItem @ 0x180432CFC (CreateLinkFromItem.c)
 *     ?_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18046C6E0 (-_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     _SaveLinkWithElevation @ 0x18046D598 (_SaveLinkWithElevation.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x1804869C0 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SetLinkFlags(int (__fastcall ***a1)(_QWORD, GUID *, __int64 *), int a2, int a3)
{
  int (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rax
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-40h] BYREF

  v3 = *a1;
  v8 = 0;
  if ( (*v3)(a1, &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 48LL))(v7, &v8) >= 0 && a3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 56LL))(v7, a2 & a3 | v8 & ~a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v8;
}
