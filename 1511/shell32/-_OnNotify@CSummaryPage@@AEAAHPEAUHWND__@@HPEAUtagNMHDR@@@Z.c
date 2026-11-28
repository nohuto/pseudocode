/*
 * XREFs of ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1803A7050
 * Callers:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A59AC (-DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x18022D5D8 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?_OnItemChanging@CSummaryPage@@AEAAHPEAUtagNMLISTVIEW@@@Z @ 0x1803A6F00 (-_OnItemChanging@CSummaryPage@@AEAAHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnKeyDown@CSummaryPage@@AEAAHPEBUtagLVKEYDOWN@@@Z @ 0x1803A6F58 (-_OnKeyDown@CSummaryPage@@AEAAHPEBUtagLVKEYDOWN@@@Z.c)
 *     ?_OnLVNotifyClick@CSummaryPage@@AEAAXPEBUtagNMITEMACTIVATE@@@Z @ 0x1803A6FC4 (-_OnLVNotifyClick@CSummaryPage@@AEAAXPEBUtagNMITEMACTIVATE@@@Z.c)
 *     ?_PropertiesToUI@CSummaryPage@@AEAAJXZ @ 0x1803A73A8 (-_PropertiesToUI@CSummaryPage@@AEAAJXZ.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x1803A7C14 (-_Save@CSummaryPage@@AEAAJXZ.c)
 *     SHGetContextMenuOfSelection @ 0x1804F81A0 (SHGetContextMenuOfSelection.c)
 *     LaunchMSHelpTopic @ 0x180505D10 (LaunchMSHelpTopic.c)
 *     TaskDialogIndirect @ 0x180565260 (TaskDialogIndirect.c)
 */

__int64 __fastcall CSummaryPage::_OnNotify(CSummaryPage *this, HWND a2, __int64 a3, struct tagLVKEYDOWN *a4)
{
  UINT code; // eax
  unsigned int v5; // r14d
  int v8; // esi
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-89h]
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-79h] BYREF

  code = a4->hdr.code;
  v5 = 0;
  switch ( code )
  {
    case 0xFFFFFF36:
      if ( *((_DWORD *)this + 24) && (int)CSummaryPage::_Save(this) < 0 )
      {
        v5 = 1;
        SetWindowLongPtrW(*((HWND *)this + 10), 0, 1LL);
      }
      break;
    case 0xFFFFFF65:
      return (unsigned int)CSummaryPage::_OnKeyDown((HWND *)this, a4);
    case 0xFFFFFF9C:
      v9 = CSummaryPage::_OnItemChanging(this, (struct tagNMLISTVIEW *)a4);
      SetWindowLongPtrW(a2, 0, v9);
      return 1;
    case 0xFFFFFFFC:
    case 0xFFFFFFFE:
      switch ( a4->hdr.idFrom )
      {
        case 0x10FuLL:
          CSummaryPage::_OnLVNotifyClick(this, (const struct tagNMITEMACTIVATE *)a4);
          break;
        case 0x110uLL:
          if ( (int)SHGetContextMenuOfSelection(0LL, *((struct IShellItemArray **)this + 8)) < 0
            || (v8 = SHInvokeCommandOnContextMenu(*((_QWORD *)this + 10), 0LL, v11, 0LL),
                (*(void (__fastcall **)())(*(_QWORD *)v11 + 16LL))(),
                v8 < 0) )
          {
            memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
            pTaskConfig.hwndParent = (HWND)*((_QWORD *)this + 10);
            pTaskConfig.hInstance = g_hinst;
            pTaskConfig.cbSize = 160;
            pTaskConfig.dwCommonButtons = 32;
            pTaskConfig.pszWindowTitle = (PCWSTR)16534;
            pTaskConfig.pszMainInstruction = (PCWSTR)16535;
            pTaskConfig.pszContent = (PCWSTR)16536;
            pTaskConfig.hMainIcon = (HICON)65533;
            TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
          }
          CSummaryPage::_PropertiesToUI(this);
          break;
        case 0x113uLL:
          SHFireHelpEntryDataPoint(L"STORAGE_REMOVE_METADATA_WHAT_PERSONAL");
          LaunchMSHelpTopic((OLECHAR *)L"mshelp://windows/?id=0acda837-dacc-4a88-bb01-43dc816ad382");
          break;
      }
      break;
  }
  return v5;
}
