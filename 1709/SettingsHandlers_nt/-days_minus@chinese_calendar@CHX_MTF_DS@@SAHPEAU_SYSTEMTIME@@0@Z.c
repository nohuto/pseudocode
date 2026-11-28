/*
 * XREFs of ?days_minus@chinese_calendar@CHX_MTF_DS@@SAHPEAU_SYSTEMTIME@@0@Z @ 0x18011B3C8
 * Callers:
 *     ?from_date_time@chinese_calendar@CHX_MTF_DS@@SA?AUchinese_date@2@PEAU_SYSTEMTIME@@@Z @ 0x18011C5F4 (-from_date_time@chinese_calendar@CHX_MTF_DS@@SA-AUchinese_date@2@PEAU_SYSTEMTIME@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHX_MTF_DS::chinese_calendar::days_minus(struct _SYSTEMTIME *a1, struct _SYSTEMTIME *a2)
{
  _FILETIME FileTime; // [rsp+50h] [rbp+18h] BYREF
  _FILETIME v5; // [rsp+58h] [rbp+20h] BYREF

  SystemTimeToFileTime(a1, &FileTime);
  SystemTimeToFileTime(a2, &v5);
  return (*(_QWORD *)&FileTime - *(_QWORD *)&v5) / 864000000000LL;
}
