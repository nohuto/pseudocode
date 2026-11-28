/*
 * XREFs of GetCutOverTime @ 0x18005A368
 * Callers:
 *     AddTimeZoneRules @ 0x1800039F0 (AddTimeZoneRules.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x180059F30 (TzSpecificLocalTimeToSystemTime.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x18005A220 (SystemTimeToTzSpecificLocalTime.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     FindTimeZoneCache @ 0x1800417E4 (FindTimeZoneCache.c)
 *     StoreTimeZoneCache @ 0x18005A960 (StoreTimeZoneCache.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall GetCutOverTime(
        PTIME_FIELDS CutoverTimeFields,
        PTIME_FIELDS a2,
        PLARGE_INTEGER CurrentTime,
        PLARGE_INTEGER SystemTime,
        PLARGE_INTEGER SystemTimea)
{
  _TIME_FIELDS v9; // xmm1
  _TIME_FIELDS TimeFields; // [rsp+20h] [rbp-1F8h] BYREF
  _TIME_FIELDS v12; // [rsp+30h] [rbp-1E8h]
  _TIME_FIELDS v13; // [rsp+40h] [rbp-1D8h]
  LONGLONG QuadPart; // [rsp+50h] [rbp-1C8h]
  LONGLONG v15; // [rsp+58h] [rbp-1C0h]

  RtlTimeToTimeFields(CurrentTime, &TimeFields);
  v9 = *a2;
  v12 = *CutoverTimeFields;
  v13 = v9;
  if ( (unsigned int)FindTimeZoneCache(1u, &TimeFields) )
  {
    SystemTime->QuadPart = QuadPart;
    SystemTimea->QuadPart = v15;
    return 1LL;
  }
  if ( RtlCutoverTimeToSystemTime(CutoverTimeFields, SystemTime, CurrentTime, 1u)
    && RtlCutoverTimeToSystemTime(a2, SystemTimea, CurrentTime, 1u) )
  {
    QuadPart = SystemTime->QuadPart;
    v15 = SystemTimea->QuadPart;
    StoreTimeZoneCache(1LL, &TimeFields);
    return 1LL;
  }
  BaseSetLastNTError(-1073741811);
  return 0LL;
}
