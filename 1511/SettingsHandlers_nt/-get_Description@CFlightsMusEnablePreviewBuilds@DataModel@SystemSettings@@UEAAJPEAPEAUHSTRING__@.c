/*
 * XREFs of ?get_Description@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B89C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsFlightingOwner@CFlightingHandler@@SA_NPEA_N@Z @ 0x180263D74 (-IsFlightingOwner@CFlightingHandler@@SA_NPEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::get_Description(
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *this,
        HSTRING *a2)
{
  HSTRING *v4; // r8
  int ResourceStringById; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v11; // [rsp+40h] [rbp+18h] BYREF

  if ( CFlightingHandler::IsFlightingOwner(&v11) )
  {
    if ( *((_BYTE *)this + 332) )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_Restart",
                             a2,
                             v4);
      v6 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v7 = 1060LL;
        goto LABEL_25;
      }
    }
    else if ( *((_BYTE *)this + 333) )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_Refresh",
                             a2,
                             v4);
      v6 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v7 = 1065LL;
        goto LABEL_25;
      }
    }
    else if ( *((_BYTE *)this + 329) )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_Error",
                             a2,
                             v4);
      v6 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v7 = 1070LL;
        goto LABEL_25;
      }
    }
    else if ( *((_DWORD *)this + 81) == 9 )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_Resume",
                             a2,
                             v4);
      v6 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v7 = 1075LL;
        goto LABEL_25;
      }
    }
    else if ( *((_BYTE *)this + 320) )
    {
      v8 = *((_DWORD *)this + 78);
      if ( !v8 || v8 == 3 )
      {
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_OptOut",
                               a2,
                               v4);
        v6 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v7 = 1086LL;
          goto LABEL_25;
        }
      }
      else
      {
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_Error",
                               a2,
                               v4);
        v6 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v7 = 1088LL;
          goto LABEL_25;
        }
      }
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_OptIn",
                             a2,
                             v4);
      v6 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v7 = 1090LL;
        goto LABEL_25;
      }
    }
  }
  else
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_NotFlightingOwner",
                           a2,
                           v4);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v7 = 1055LL;
LABEL_25:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
        (const char *)(unsigned int)ResourceStringById);
    }
  }
  return v6;
}
