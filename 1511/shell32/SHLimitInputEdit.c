/*
 * XREFs of SHLimitInputEdit @ 0x1802CB650
 * Callers:
 *     ?FindTheEditBox@@YAHPEAUHWND__@@_J@Z @ 0x1802CA9B0 (-FindTheEditBox@@YAHPEAUHWND__@@_J@Z.c)
 *     SHBeginLabelEdit @ 0x18050DBF8 (SHBeginLabelEdit.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHLimitInputEditChars @ 0x1802CB728 (SHLimitInputEditChars.c)
 */

HRESULT __stdcall SHLimitInputEdit(HWND hwndEdit, IShellFolder *psf)
{
  HRESULT v3; // esi
  LPVOID v5; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v3 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, __int64 *))psf->lpVtbl->QueryInterface)(
         psf,
         &GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
         &v7);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, LPVOID *, LPVOID *))(*(_QWORD *)v7 + 24LL))(v7, &pv, &v5);
    if ( v3 >= 0 )
    {
      v3 = SHLimitInputEditChars(hwndEdit);
      CoTaskMemFree(pv);
      CoTaskMemFree(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v3;
}
