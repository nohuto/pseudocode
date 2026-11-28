/*
 * XREFs of LoadIconMetric @ 0x1804B5D30
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800F87CC (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x180428108 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180062F98 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall LoadIconMetric(HINSTANCE hinst, PCWSTR pszName, int lims, HICON *phico)
{
  __int64 (__fastcall *v4)(HINSTANCE, PCWSTR, _QWORD, HICON *); // rax

  v4 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, HICON *))qword_1805EFA48;
  if ( qword_1805EFA48 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EFA48, "LoadIconMetric");
    v4 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, HICON *))qword_1805EFA48;
  }
  if ( v4 )
    return v4(hinst, pszName, (unsigned int)lims, phico);
  else
    return -2147467259;
}
