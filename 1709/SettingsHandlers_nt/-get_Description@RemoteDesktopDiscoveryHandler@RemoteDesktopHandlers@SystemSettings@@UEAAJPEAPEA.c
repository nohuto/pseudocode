/*
 * XREFs of ?get_Description@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18002ED90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSharingStatus@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@QEAAJXZ @ 0x18002EB70 (-GetSharingStatus@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@QEAAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::get_Description(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *this,
        HSTRING *a2)
{
  int SharingStatus; // eax
  HSTRING *v5; // r8
  int ResourceStringById; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SharingStatus = SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::GetSharingStatus(this);
  if ( SharingStatus < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      160LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.h",
      (const char *)(unsigned int)SharingStatus);
  if ( *((_DWORD *)this + 62) == 1 )
  {
    if ( *((_DWORD *)this + 63) == 1 )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_RemoteDesktop_CheckBox_Discovery_PrivateAndDomain_Description",
                             a2,
                             v5);
      if ( ResourceStringById < 0 )
      {
        v7 = 164LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.h",
          (const char *)(unsigned int)ResourceStringById);
        return (unsigned int)ResourceStringById;
      }
      return 0LL;
    }
LABEL_11:
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_RemoteDesktop_CheckBox_Discovery_Description",
                           a2,
                           v5);
    if ( ResourceStringById < 0 )
    {
      v7 = 172LL;
      goto LABEL_7;
    }
    return 0LL;
  }
  if ( *((_DWORD *)this + 63) != 1 )
    goto LABEL_11;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_RemoteDesktop_CheckBox_Discovery_Domain_Description",
                         a2,
                         v5);
  if ( ResourceStringById < 0 )
  {
    v7 = 168LL;
    goto LABEL_7;
  }
  return 0LL;
}
