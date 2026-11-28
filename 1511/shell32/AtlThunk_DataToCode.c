/*
 * XREFs of AtlThunk_DataToCode @ 0x180531D7C
 * Callers:
 *     ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1804BE3A0 (-StartWindowProc@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAU.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_180531870 @ 0x180531870 (sub_180531870.c)
 */

WNDPROC __stdcall AtlThunk_DataToCode(AtlThunkData_t *a1)
{
  LRESULT (__cdecl *v1)(HWND, UINT, WPARAM, LPARAM); // rbx
  WNDPROC result; // rax
  __int64 (__fastcall *v4)(_QWORD); // rax

  v1 = 0LL;
  if ( !a1 )
    return 0LL;
  result = (WNDPROC)*((_QWORD *)a1 + 1);
  if ( !result )
    return 0LL;
  if ( !*(_DWORD *)a1 )
  {
    v4 = (__int64 (__fastcall *)(_QWORD))sub_180531870();
    if ( v4 )
      return (WNDPROC)v4(*((_QWORD *)a1 + 1));
    return v1;
  }
  return result;
}
