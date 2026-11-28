/*
 * XREFs of ?IsMotionSensorPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180544510
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDeviceInterfaceAvailable@Environment@SystemSettings@@YAJPEBU_GUID@@PEA_N@Z @ 0x1805437C4 (-IsDeviceInterfaceAvailable@Environment@SystemSettings@@YAJPEBU_GUID@@PEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsMotionSensorPresent(
        SystemSettings::Environment *this,
        bool *a2,
        bool *a3)
{
  char v4; // bl
  bool *v5; // r8
  char v7; // [rsp+30h] [rbp+8h] BYREF
  struct _GUID v8; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v7 = 0;
  LOBYTE(v8.Data1) = 0;
  SystemSettings::Environment::IsDeviceInterfaceAvailable(
    (SystemSettings::Environment *)&GUID_SensorType_Pedometer,
    (const struct _GUID *)&v7,
    a3);
  SystemSettings::Environment::IsDeviceInterfaceAvailable(
    (SystemSettings::Environment *)&GUID_SensorType_ActivityDetection,
    &v8,
    v5);
  if ( v7 || LOBYTE(v8.Data1) )
    v4 = 1;
  *(_BYTE *)this = v4;
  return 0LL;
}
