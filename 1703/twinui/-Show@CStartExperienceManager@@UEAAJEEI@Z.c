/*
 * XREFs of ?Show@CStartExperienceManager@@UEAAJEEI@Z @ 0x180018F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CStartExperienceManager::Show(
        CStartExperienceManager *this,
        unsigned __int8 ignoreForegroundFailure,
        unsigned __int8 requestForeground,
        unsigned int showMethod)
{
  CSingleViewShellExperience::ShowOptions v5; // edx

  *(_DWORD *)this->_hideAnimation._id.Data4 = showMethod;
  v5 = AppToAppSwitch;
  if ( requestForeground )
  {
    if ( !ignoreForegroundFailure )
      v5 = ShowPlaceMode|AppToAppSwitch;
  }
  else
  {
    v5 = AppToAppSwitch|Maximize;
  }
  BYTE1(this->_mostRecentShowMethod) = 1;
  return CSingleViewShellExperience::Show((CSingleViewShellExperience *)&this->m_launchResultEvent, v5);
}
