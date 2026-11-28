/*
 * XREFs of ?get_Description@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E3E90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsFlightingOwner@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801E2520 (-IsFlightingOwner@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::get_Description(
        _RTL_CRITICAL_SECTION *this,
        HSTRING *a2)
{
  SystemSettings::DataModel::CPilotStateManagerSingleton *v4; // rcx
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  LONG LockCount; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(this);
  if ( SystemSettings::DataModel::CPilotStateManagerSingleton::IsFlightingOwner(v4) )
  {
    if ( BYTE4(this[8].LockSemaphore) )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Flights_EnablePreviewBuilds_Restart",
                             a2,
                             v5);
      v7 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v8 = 1014LL;
        goto LABEL_22;
      }
    }
    else if ( BYTE5(this[8].LockSemaphore) )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Flights_EnablePreviewBuilds_Refresh",
                             a2,
                             v5);
      v7 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v8 = 1019LL;
        goto LABEL_22;
      }
    }
    else if ( HIDWORD(this[8].OwningThread) == 9 )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Flights_EnablePreviewBuilds_Resume",
                             a2,
                             v5);
      v7 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v8 = 1024LL;
        goto LABEL_22;
      }
    }
    else if ( LOBYTE(this[8].OwningThread) )
    {
      LockCount = this[8].LockCount;
      if ( !LockCount || LockCount == 3 )
      {
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (const WCHAR *)L"SystemSettings_Flights_EnablePreviewBuilds_OptOut",
                               a2,
                               v5);
        v7 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v8 = 1035LL;
          goto LABEL_22;
        }
      }
      else
      {
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (const WCHAR *)L"SystemSettings_Flights_EnablePreviewBuilds_Error",
                               a2,
                               v5);
        v7 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v8 = 1037LL;
          goto LABEL_22;
        }
      }
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Flights_EnablePreviewBuilds_OptIn",
                             a2,
                             v5);
      v7 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v8 = 1039LL;
        goto LABEL_22;
      }
    }
  }
  else
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_Flights_EnablePreviewBuilds_NotFlightingOwner",
                           a2,
                           v5);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v8 = 1009LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
        (const char *)(unsigned int)ResourceStringById);
    }
  }
  return v7;
}
