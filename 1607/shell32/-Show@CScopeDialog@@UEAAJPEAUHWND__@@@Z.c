/*
 * XREFs of ?Show@CScopeDialog@@UEAAJPEAUHWND__@@@Z @ 0x180291D80
 * Callers:
 *     <none>
 * Callees:
 *     SHFusionDialogBoxParam @ 0x18013995C (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall CScopeDialog::Show(LPARAM this, HWND hWndParent)
{
  *(_DWORD *)(this + 168) = 0;
  SHFusionDialogBoxParam(
    g_hinst,
    (LPCWSTR)((*(_BYTE *)(this + 88) & 0x20 | 0xA0000uLL) >> 5),
    hWndParent,
    (DLGPROC)CScopeDialog::s_DlgProc,
    this);
  if ( *(int *)(this + 168) >= 0 && !*(_DWORD *)(this + 112) )
    *(_DWORD *)(this + 168) = -2147467260;
  return *(unsigned int *)(this + 168);
}
