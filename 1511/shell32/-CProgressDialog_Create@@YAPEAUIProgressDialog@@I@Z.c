/*
 * XREFs of ?CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z @ 0x1802409C8
 * Callers:
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x18045ADD4 (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804A1880 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

struct IProgressDialog *__fastcall CProgressDialog_Create(UINT uID)
{
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  if ( CoCreateInstance(
         &CLSID_ProgressDialog,
         0LL,
         1u,
         &GUID_ebbc7c04_315e_11d2_b62f_006097df5bd4,
         (LPVOID *)SecuritySet) >= 0
    && LoadStringW(g_hinst, uID, Buffer, 260) )
  {
    (*(void (__fastcall **)(_QWORD, WCHAR *))(**(_QWORD **)SecuritySet + 40LL))(*(_QWORD *)SecuritySet, Buffer);
  }
  return *(struct IProgressDialog **)SecuritySet;
}
