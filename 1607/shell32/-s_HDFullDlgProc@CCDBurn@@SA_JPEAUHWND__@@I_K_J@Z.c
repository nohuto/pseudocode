/*
 * XREFs of ?s_HDFullDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18027A730
 * Callers:
 *     <none>
 * Callees:
 *     ?_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802752E8 (-_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z @ 0x18027A6E8 (-s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z.c)
 */

__int64 __fastcall CCDBurn::s_HDFullDlgProc(HWND a1, int a2, __int64 a3, __int64 a4)
{
  CCDBurn *CDBurn; // rax
  __int64 v8; // r9

  CDBurn = CCDBurn::s_GetCDBurn(a1, a2, a4);
  return CCDBurn::_HDFullDlgProc(CDBurn, a1, a2, v8, a4);
}
