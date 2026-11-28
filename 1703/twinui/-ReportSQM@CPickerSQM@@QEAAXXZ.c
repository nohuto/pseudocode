/*
 * XREFs of ?ReportSQM@CPickerSQM@@QEAAXXZ @ 0x1803BCC80
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x18039EF60 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1801B5FEC (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 *     ?_GetPickerSQMType@CPickerSQM@@AEAA?AW4PICKER_SQM_TYPE@1@XZ @ 0x1803BD6A8 (-_GetPickerSQMType@CPickerSQM@@AEAA-AW4PICKER_SQM_TYPE@1@XZ.c)
 */

void __fastcall CPickerSQM::ReportSQM(CPickerSQM *this)
{
  CPickerSQM::PICKER_SQM_TYPE PickerSQMType; // edi
  wchar_t *psz; // rdx
  wchar_t *v4; // rdx
  unsigned int v5; // r9d
  unsigned int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // r8
  const PICKER_PARAMETERS *pParams; // rcx
  wchar_t *v10; // rdx
  PICKER_SELECTION_MODE_FLAGS selectionModeFlags; // eax
  PICKER_CALLING_APP_SIZE casCallingAppOnClose; // eax
  unsigned int v13; // r9d
  unsigned int v14; // r8d
  _SQM_STREAM_ENTRY_EX streamRow[15]; // [rsp+30h] [rbp-D0h] BYREF

  if ( this->_fSQMEnabled && this->_spszSQMPackageName._psz && this->_spszAppUserModelId._psz )
  {
    PickerSQMType = CPickerSQM::_GetPickerSQMType(this);
    if ( PickerSQMType == PST_CONTACTS )
    {
      memset_0(streamRow, 0, 0xB0uLL);
      psz = this->_spszDesiredFieldPrimary._psz;
      streamRow[0].val.dwVal = this->_fIsAppless;
      streamRow[1].val.dwVal = this->_uSelectedItems;
      streamRow[2].val.dwVal = this->_fIsMultiSelect;
      streamRow[3].val.dwVal = this->_uDesiredFields;
      streamRow[0].cbStruct = 16;
      streamRow[0].dwType = 1;
      streamRow[1].cbStruct = 16;
      streamRow[1].dwType = 1;
      streamRow[2].cbStruct = 16;
      streamRow[2].dwType = 1;
      streamRow[3].cbStruct = 16;
      streamRow[3].dwType = 1;
      WinSqmCreateStringStreamEntryEx(&streamRow[4], psz);
      WinSqmCreateStringStreamEntryEx(&streamRow[5], this->_spszDesiredFieldSecondary._psz);
      v4 = this->_spszFirstHostedAppPackageFullName._psz;
      streamRow[6].val.dwVal = this->_uUsedHostedAppCount;
      streamRow[6].cbStruct = v5;
      streamRow[6].dwType = v6;
      WinSqmCreateStringStreamEntryEx(&streamRow[7], v4);
      WinSqmCreateStringStreamEntryEx(&streamRow[8], this->_spszFirstHostedAppUserModelId._psz);
      WinSqmCreateStringStreamEntryEx(&streamRow[9], this->_spszSQMPackageName._psz);
      WinSqmCreateStringStreamEntryEx(&streamRow[10], this->_spszAppUserModelId._psz);
      v7 = 9765LL;
      v8 = 11LL;
    }
    else
    {
      if ( PickerSQMType == PST_OTHER )
        return;
      memset_0(streamRow, 0, sizeof(streamRow));
      WinSqmCreateStringStreamEntryEx(streamRow, this->_spszSQMPackageName._psz);
      pParams = this->_pParams;
      v10 = this->_spszAppUserModelId._psz;
      streamRow[1].cbStruct = 16;
      streamRow[1].val.dwVal = PickerSQMType;
      streamRow[1].dwType = 1;
      streamRow[2].val.dwVal = pParams->mode;
      streamRow[2].cbStruct = 16;
      streamRow[2].dwType = 1;
      selectionModeFlags = pParams->selectionModeFlags;
      streamRow[3].cbStruct = 16;
      streamRow[3].val.dwVal = ((unsigned int)selectionModeFlags >> 1) & 1;
      streamRow[4].val.dwVal = this->_uSelectedItems;
      streamRow[5].val.dwVal = this->_uStaticListNavigations;
      streamRow[6].val.dwVal = this->_uAppToAppNavigations;
      streamRow[7].val.dwVal = this->_uNavigations;
      streamRow[8].val.dwVal = this->_fSemanticZoomUsed;
      streamRow[9].val.dwVal = this->_uSelectAllInvocations;
      streamRow[3].dwType = 1;
      streamRow[4].cbStruct = 16;
      streamRow[4].dwType = 1;
      streamRow[5].cbStruct = 16;
      streamRow[5].dwType = 1;
      streamRow[6].cbStruct = 16;
      streamRow[6].dwType = 1;
      streamRow[7].cbStruct = 16;
      streamRow[7].dwType = 1;
      streamRow[8].cbStruct = 16;
      streamRow[8].dwType = 1;
      streamRow[9].cbStruct = 16;
      streamRow[9].dwType = 1;
      WinSqmCreateStringStreamEntryEx(&streamRow[10], v10);
      v7 = 8257LL;
      streamRow[11].val.dwVal = this->_uUpNavigations;
      streamRow[12].val.dwVal = this->_uSortChanges;
      streamRow[13].val.dwVal = this->_casCallingAppOnLaunch;
      casCallingAppOnClose = this->_casCallingAppOnClose;
      streamRow[11].cbStruct = v13;
      streamRow[11].dwType = v14;
      streamRow[12].cbStruct = v13;
      streamRow[12].dwType = v14;
      streamRow[13].cbStruct = v13;
      streamRow[13].dwType = v14;
      streamRow[14].cbStruct = v13;
      streamRow[14].dwType = v14;
      v8 = 15LL;
      streamRow[14].val.dwVal = casCallingAppOnClose;
    }
    WinSqmAddToStreamEx(0LL, v7, v8, streamRow, 0);
  }
}
