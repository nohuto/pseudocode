/*
 * XREFs of ?s_DoneDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1801B87F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801AFE70 (-_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z @ 0x1801B8950 (-s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z.c)
 */

__int64 __fastcall CCDBurn::s_DoneDlgProc(HWND a1, unsigned int a2, __int16 a3, __int64 a4)
{
  IPropertyBag **CDBurn; // rax

  CDBurn = (IPropertyBag **)CCDBurn::s_GetCDBurn(a1, a2, a4);
  return CCDBurn::_DoneDlgProc(CDBurn, a1, a2, a3, a4);
}
