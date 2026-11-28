/*
 * XREFs of LoadIconMetric @ 0x180530DC8
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180138700 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x1804B14FC (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall LoadIconMetric(HINSTANCE hinst, PCWSTR pszName, int lims, HICON *phico)
{
  __int64 (__fastcall *v4)(HINSTANCE, PCWSTR, _QWORD, HICON *); // rax

  v4 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, HICON *))qword_1806BB2E8;
  if ( qword_1806BB2E8 == -1 )
  {
    GetProcFromComCtl32(&qword_1806BB2E8, "LoadIconMetric");
    v4 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, HICON *))qword_1806BB2E8;
  }
  if ( v4 )
    return v4(hinst, pszName, (unsigned int)lims, phico);
  else
    return -2147467259;
}
