/*
 * XREFs of ?_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x18047DA98
 * Callers:
 *     ?OnNotify@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x18047D3B0 (-OnNotify@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800417C0 (SHGetSetSettings.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CLocalRecycleBinPropDlg::_OnApply(CLocalRecycleBinPropDlg *this)
{
  int i; // edi
  _DWORD *v3; // rax
  int *Ptr; // rbx
  __int64 v5; // rax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v6; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)&v6 ^= (*(_BYTE *)&v6 ^ (unsigned __int8)(4 * (IsDlgButtonChecked(*((HWND *)this + 1), 1005) == 0))) & 4;
  SHGetSetSettings(&v6, 0x8000u, 1);
  for ( i = 0; ; ++i )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 7);
    if ( v3 )
      LODWORD(v3) = *v3;
    if ( i >= (int)v3 )
      break;
    Ptr = (int *)g_pfn_DPA_GetPtr(*((HDPA *)this + 7), i);
    v5 = Ptr[4];
    if ( Ptr[6] != (_DWORD)v5 )
    {
      if ( (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)Ptr + 184LL))(*(_QWORD *)Ptr, v5 << 20) < 0 )
        Ptr[4] = Ptr[6];
      else
        Ptr[6] = Ptr[4];
    }
    if ( Ptr[7] != Ptr[5] )
    {
      if ( (*(int (__fastcall **)(_QWORD))(**(_QWORD **)Ptr + 200LL))(*(_QWORD *)Ptr) < 0 )
        Ptr[5] = Ptr[7];
      else
        Ptr[7] = Ptr[5];
    }
  }
  CLocalRecycleBinPropDlg::_SetStateFromSelectedItem(this);
}
