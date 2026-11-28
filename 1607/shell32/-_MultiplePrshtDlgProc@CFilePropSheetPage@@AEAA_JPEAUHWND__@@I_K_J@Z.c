/*
 * XREFs of ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A7078
 * Callers:
 *     ?s_MultiplePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1803A8530 (-s_MultiplePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHFusionDialogBoxParam @ 0x18013995C (SHFusionDialogBoxParam.c)
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x18039C27C (-_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18039C434 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x1803A7408 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x1803A7DB4 (-_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::_MultiplePrshtDlgProc(HWND *this, HWND a2, int a3, int a4, __int64 a5)
{
  __int16 v5; // esi^2
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  _QWORD *v11; // rax
  HWND v13; // rcx
  UINT v14; // eax
  HWND v15; // rcx
  int v16; // eax
  HWND v17; // rcx
  __int64 v18; // rsi

  v5 = HIWORD(a4);
  v7 = a3 - 2;
  if ( !v7 )
  {
    CFilePropSheetPage::_FreeDlgDependentInfo((CFilePropSheetPage *)this);
    return 1LL;
  }
  v8 = v7 - 76;
  if ( v8 )
  {
    v9 = v8 - 194;
    if ( !v9 )
    {
      v11 = this[225];
      this[2] = a2;
      *v11 = a2;
      this[235] = GetParent(this[2]);
      CFilePropSheetPage::_InitMultiplePrsht((CFilePropSheetPage *)this);
      return 1LL;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      if ( (unsigned __int16)a4 >= 0x3313u
        && ((unsigned __int16)a4 <= 0x3315u
         || (unsigned __int16)a4 == 13154
         && SHFusionDialogBoxParam(
              g_hinst,
              (LPCWSTR)(unsigned __int16)((*((_DWORD *)this + 453) != 0) + 1054),
              this[2],
              (DLGPROC)CFilePropSheetPage::s_AdvancedFileAttribsDlgProc,
              (LPARAM)this))
        && !v5 )
      {
        SendMessageW(this[235], 0x468u, (WPARAM)this[2], 0LL);
      }
      return 1LL;
    }
    if ( v10 == 2 )
    {
      CFilePropSheetPage::_UpdateSizeCount((CFilePropSheetPage *)this);
      return 1LL;
    }
    return 0LL;
  }
  if ( *(_DWORD *)(a5 + 16) != -202 )
    return 0LL;
  v13 = this[235];
  if ( v13 )
    EnableWindow(v13, 0);
  v14 = IsDlgButtonChecked(this[2], 13075);
  v15 = this[2];
  *((_DWORD *)this + 461) = v14;
  *((_DWORD *)this + 462) = IsDlgButtonChecked(v15, 13076);
  if ( !*((_BYTE *)this + 554) )
    *((_DWORD *)this + 463) = IsDlgButtonChecked(this[2], 13077);
  v16 = CFilePropSheetPage::_RunWorker(
          (CFilePropSheetPage *)this,
          (LPTHREAD_START_ROUTINE)CFilePropSheetPage::s_ApplyMultipleThreadProc);
  v17 = this[235];
  v18 = v16;
  if ( v17 )
    EnableWindow(v17, 1);
  return v18;
}
