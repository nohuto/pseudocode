/*
 * XREFs of ?OnViewPropertiesChanging@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180041760
 * Callers:
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180048154 (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChang.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartExperienceManager::OnViewPropertiesChanging(
        CStartExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  return CStartExperienceManager::PositionMenu(
           (CStartExperienceManager *)((char *)this - 96),
           sender,
           *((_BYTE *)&this->m_sizingFrame.m_maximumHeightScreenPixels + 6) == 0 ? TraceLogging : None);
}
