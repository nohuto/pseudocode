/*
 * XREFs of ?GetEnrollmentDomainUser@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z @ 0x18025FF00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEnrollmentString@EEDBManager@@AEAAJU_GUID@@PEBGPEAPEAG@Z @ 0x18026012C (-GetEnrollmentString@EEDBManager@@AEAAJU_GUID@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall EEDBManager::GetEnrollmentDomainUser(EEDBManager *this, struct _GUID *a2, unsigned __int16 **a3)
{
  struct _GUID v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a2;
  return EEDBManager::GetEnrollmentString(this, &v4, L"DomainUsername", a3);
}
