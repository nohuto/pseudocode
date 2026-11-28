/*
 * XREFs of ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800A13B8
 * Callers:
 *     ?Invoke@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18009F9B0 (-Invoke@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800FD9D0 (-Invoke@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180109860 (-Invoke@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801CAB50 (-Invoke@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801CACE0 (-Invoke@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801CAE70 (-Invoke@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801CB000 (-Invoke@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801E1C80 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801E23B0 (-Invoke@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CAddDomainAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209430 (-Invoke@CAddDomainAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CChangeUserType@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A0D0 (-Invoke@CChangeUserType@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CRemoveUser@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020B090 (-Invoke@CRemoveUser@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180234650 (-Invoke@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CRemoveExclusion@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1802346E0 (-Invoke@CRemoveExclusion@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
        SystemSettings::DataModel::CAdminFlowResizeHelper *this,
        HWND a2)
{
  signed int v2; // ebx
  HANDLE EventW; // rax
  signed int LastError; // eax
  signed int v7; // eax

  v2 = 0;
  if ( !*((_QWORD *)this + 2) && a2 )
  {
    EventW = CreateEventW(0LL, 1, 0, L"Local\\Windows.SystemSettings.AdminFlowResizeEvent");
    *((_QWORD *)this + 2) = EventW;
    if ( !EventW )
    {
      LastError = GetLastError();
      v2 = LastError;
      if ( LastError > 0 )
        v2 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v2 >= 0 )
    {
      if ( (unsigned int)SHSetWindowSubclass(
                           a2,
                           SystemSettings::DataModel::CAdminFlowResizeHelper::s_SubclassProc,
                           0LL,
                           this) )
      {
        *((_QWORD *)this + 1) = a2;
      }
      else
      {
        v7 = GetLastError();
        v2 = v7;
        if ( v7 > 0 )
          v2 = (unsigned __int16)v7 | 0x80070000;
        if ( v2 >= 0 )
          v2 = -2147467259;
        CloseHandle(*((HANDLE *)this + 2));
        *((_QWORD *)this + 2) = 0LL;
      }
    }
  }
  return (unsigned int)v2;
}
