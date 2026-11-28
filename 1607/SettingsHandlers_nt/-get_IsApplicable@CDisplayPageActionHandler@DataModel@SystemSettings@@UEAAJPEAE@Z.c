/*
 * XREFs of ?get_IsApplicable@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6F20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsColorCalibrationPresent@DataModel@SystemSettings@@YA_NXZ @ 0x1800C02CC (-IsColorCalibrationPresent@DataModel@SystemSettings@@YA_NXZ.c)
 *     IsMiracastSupportedByWlanStack @ 0x18027B9A4 (IsMiracastSupportedByWlanStack.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayPageActionHandler::get_IsApplicable(
        SystemSettings::DataModel::CDisplayPageActionHandler *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel *v3; // rcx
  unsigned __int8 IsColorCalibrationPresent; // bl
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v3 = (SystemSettings::DataModel *)(unsigned int)(*(_DWORD *)(*((_QWORD *)this + 10) + 16LL) - 7);
  if ( (_DWORD)v3 )
  {
    if ( (_DWORD)v3 == 1 )
    {
      IsColorCalibrationPresent = SystemSettings::DataModel::IsColorCalibrationPresent(v3);
      goto LABEL_7;
    }
LABEL_6:
    IsColorCalibrationPresent = 1;
    goto LABEL_7;
  }
  v6 = 0LL;
  IsColorCalibrationPresent = 0;
  if ( (int)D3DKMTNetDispQueryMiracastDisplayDeviceSupport(&v6) >= 0
    && (unsigned __int8)IsMiracastSupportedByWlanStack() )
  {
    goto LABEL_6;
  }
LABEL_7:
  *a2 = IsColorCalibrationPresent;
  return 0LL;
}
