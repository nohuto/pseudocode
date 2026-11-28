/*
 * XREFs of ?_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x180462FA8
 * Callers:
 *     ?OnNotify@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x180462890 (-OnNotify@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     SHGetSetSettings @ 0x1800E13C0 (SHGetSetSettings.c)
 *     ?ApplyValues@CRecycleBinData@@QEAAXXZ @ 0x1804622B0 (-ApplyValues@CRecycleBinData@@QEAAXXZ.c)
 */

void __fastcall CLocalRecycleBinPropDlg::_OnApply(CLocalRecycleBinPropDlg *this)
{
  int i; // ebx
  _DWORD *v3; // rax
  CRecycleBinData *Ptr; // rax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v5; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)&v5 ^= (*(_BYTE *)&v5 ^ (unsigned __int8)(4 * (IsDlgButtonChecked(*((HWND *)this + 1), 1005) == 0))) & 4;
  SHGetSetSettings(&v5, 0x8000u, 1);
  for ( i = 0; ; ++i )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 7);
    if ( v3 )
      LODWORD(v3) = *v3;
    if ( i >= (int)v3 )
      break;
    Ptr = (CRecycleBinData *)g_pfn_DPA_GetPtr(*((HDPA *)this + 7), i);
    CRecycleBinData::ApplyValues(Ptr);
  }
  CLocalRecycleBinPropDlg::_SetStateFromSelectedItem(this);
}
