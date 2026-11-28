/*
 * XREFs of ?set_Key@Enrollment@@QEAAJAEBU_GUID@@@Z @ 0x1802635E4
 * Callers:
 *     ?GetEnrollmentByKey@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z @ 0x18025FA70 (-GetEnrollmentByKey@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z.c)
 * Callees:
 *     ?EEDBTrimGuidBracket@@YAJPEBGPEAG@Z @ 0x18025F718 (-EEDBTrimGuidBracket@@YAJPEBGPEAG@Z.c)
 */

__int64 __fastcall Enrollment::set_Key(Enrollment *this, const struct _GUID *a2)
{
  if ( memcpy_s((char *)this + 28, 0x10uLL, a2, 0x10uLL) )
    return 2147942522LL;
  if ( StringFromGUID2((const GUID *const)((char *)this + 28), (LPOLESTR)this + 36, 39) == 39 )
    return EEDBTrimGuidBracket((const unsigned __int16 *)this + 36, (char *)this + 150);
  return 2147549183LL;
}
