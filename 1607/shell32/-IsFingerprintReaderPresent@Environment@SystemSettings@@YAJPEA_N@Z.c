/*
 * XREFs of ?IsFingerprintReaderPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180544230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsFingerprintReaderPresent(struct _GUID *this, bool *a2, bool *a3)
{
  return SystemSettings::Environment::IsDeviceInterfaceAvailable(
           (SystemSettings::Environment *)&GUID_DEVINTERFACE_BIOMETRIC_READER,
           this,
           a3);
}
