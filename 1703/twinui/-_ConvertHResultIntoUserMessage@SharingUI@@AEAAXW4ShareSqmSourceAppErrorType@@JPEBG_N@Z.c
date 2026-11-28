/*
 * XREFs of ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x180410444
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040F310 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804117F0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x180411D00 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180411EE8 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x180412858 (-_UpdateMainView@SharingUI@@AEAAXXZ.c)
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x180411B08 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 *     WPP_SF_qddS @ 0x180412A64 (WPP_SF_qddS.c)
 */

void __fastcall SharingUI::_ConvertHResultIntoUserMessage(
        SharingUI *this,
        __int32 sqmErrorType,
        const _GUID *hr,
        const wchar_t *pszErrorText,
        bool fContentTransition)
{
  unsigned int v6; // edi
  ShareSqmSourceAppErrorType v7; // esi
  IDataTransferBroker *ptr; // rcx
  unsigned int v10; // ecx
  unsigned int *p_nErrorResId; // rax
  unsigned int v12; // r15d
  ERROR_DISPLAY_FLAGS v13; // r14d
  const wchar_t *v14; // r8
  IShareCharmSqmWriter *v15; // rcx

  v6 = (unsigned int)hr;
  v7 = sqmErrorType;
  ptr = (IDataTransferBroker *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_qddS(*((_QWORD *)WPP_GLOBAL_Control + 12), sqmErrorType, hr, this, (int)hr, this->_st, pszErrorText);
  }
  if ( v6 )
  {
    v10 = 0;
    p_nErrorResId = (unsigned int *)&c_rgShareUIErrorMap[0].nErrorResId;
    v12 = -1;
    v13 = fContentTransition ? EDF_CONTENTTRANSITION : EDF_DISPLAYFULL;
    do
    {
      if ( v6 == *(p_nErrorResId - 1) )
      {
        v13 |= p_nErrorResId[1];
        v12 = *p_nErrorResId;
        if ( p_nErrorResId[2] != 5 )
          v7 = p_nErrorResId[2];
      }
      ++v10;
      p_nErrorResId += 4;
    }
    while ( v10 < 8 );
    if ( v12 == -1 )
      v12 = 2706;
    if ( v7 == ShareSqmSourceAppErrorType_None )
      v7 = ShareSqmSourceAppErrorType_GenericError;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &Share_ShowErrorUI_Info, v6);
    SharingUI::_ReportError(this, v13, v12, pszErrorText);
    ptr = this->_spSharingPlatform.ptr_;
    if ( ptr )
    {
      v14 = pszErrorText;
      if ( !pszErrorText )
        v14 = L"SharingUI";
      ptr->ModernShareFlowLogFail(ptr, v6, v14);
    }
  }
  if ( (unsigned int)WinSqmIsOptedIn(ptr) )
  {
    v15 = this->_spSqmWriter.ptr_;
    if ( v15 )
    {
      v15->SetShareSourceAppInfo(v15, this->_spszSourceAppID._psz);
      if ( v7 )
        this->_spSqmWriter.ptr_->WriteSourceAppErrorStream(this->_spSqmWriter.ptr_, v7);
    }
  }
}
