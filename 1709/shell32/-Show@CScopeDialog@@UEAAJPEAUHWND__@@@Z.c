/*
 * XREFs of ?Show@CScopeDialog@@UEAAJPEAUHWND__@@@Z @ 0x1801DAD70
 * Callers:
 *     <none>
 * Callees:
 *     SHFusionDialogBoxParam @ 0x1800F91D8 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall CScopeDialog::Show(_DWORD *this, HWND hWndParent)
{
  this[42] = 0;
  SHFusionDialogBoxParam(
    g_hinst,
    (LPCWSTR)((this[22] & 0x20 | 0xA0000uLL) >> 5),
    hWndParent,
    (DLGPROC)CScopeDialog::s_DlgProc,
    (LPARAM)this);
  if ( (int)this[42] >= 0 && !this[28] )
    this[42] = -2147467260;
  return (unsigned int)this[42];
}
