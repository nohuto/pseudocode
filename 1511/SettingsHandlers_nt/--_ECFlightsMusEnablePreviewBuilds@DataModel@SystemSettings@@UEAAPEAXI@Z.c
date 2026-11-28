/*
 * XREFs of ??_ECFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B4C20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B4650 (--1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *__fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::`vector deleting destructor'(
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *this,
        char a2)
{
  SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::~CFlightsMusEnablePreviewBuilds(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
