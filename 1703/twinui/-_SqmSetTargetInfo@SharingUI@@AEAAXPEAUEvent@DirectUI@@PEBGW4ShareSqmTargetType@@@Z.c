/*
 * XREFs of ?_SqmSetTargetInfo@SharingUI@@AEAAXPEAUEvent@DirectUI@@PEBGW4ShareSqmTargetType@@@Z @ 0x18041221C
 * Callers:
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18040FCEC (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18040FF88 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SharingUI::_SqmSetTargetInfo(
        SharingUI *this,
        DirectUI::Event *pEvent,
        const wchar_t *pszAppId,
        ShareSqmTargetType cShareSqmTargetType)
{
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rbp

  if ( (unsigned int)WinSqmIsOptedIn(this) )
  {
    if ( cShareSqmTargetType == ShareSqmTargetType_QuickLink
      || (v8 = StrToID(L"ilPinnedApps"),
          Descendent = DirectUI::Element::FindDescendent(this, v8),
          v10 = StrToID(L"ilMFUApps"),
          v11 = DirectUI::Element::FindDescendent(this, v10),
          DirectUI::Element::IsDescendent(Descendent, pEvent->peTarget)) )
    {
      ((void (__fastcall *)(IShareCharmSqmWriter *, const wchar_t *))this->_spSqmWriter.ptr_->SetShareTargetAppInfo)(
        this->_spSqmWriter.ptr_,
        pszAppId);
    }
    else
    {
      DirectUI::Element::IsDescendent(v11, pEvent->peTarget);
      ((void (__fastcall *)(IShareCharmSqmWriter *, const wchar_t *))this->_spSqmWriter.ptr_->SetShareTargetAppInfo)(
        this->_spSqmWriter.ptr_,
        pszAppId);
    }
  }
}
