/*
 * XREFs of ?s_ProgressDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180239BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180236144 (-_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z @ 0x1802399D8 (-s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z.c)
 */

__int64 __fastcall CCDBurn::s_ProgressDlgProc(HWND a1, int a2, __int64 a3, __int64 a4)
{
  CCDBurn *CDBurn; // rax

  CDBurn = CCDBurn::s_GetCDBurn(a1, a2, a4);
  return CCDBurn::_ProgressDlgProc(CDBurn, a1, a2, a3, a4);
}
