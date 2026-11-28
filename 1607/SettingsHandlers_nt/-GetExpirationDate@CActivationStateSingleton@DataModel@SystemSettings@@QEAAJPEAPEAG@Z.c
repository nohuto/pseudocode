/*
 * XREFs of ?GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800747E4
 * Callers:
 *     ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180078C30 (-get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180054944 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ConvertDateToSystemTime@CProviderUtils@@SAJPEBGPEAU_SYSTEMTIME@@@Z @ 0x1802C8BA0 (-ConvertDateToSystemTime@CProviderUtils@@SAJPEBGPEAU_SYSTEMTIME@@@Z.c)
 */

signed int __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetExpirationDate(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int16 **a2)
{
  const unsigned __int16 *v4; // rcx
  signed int result; // eax
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r9
  LPWSTR lpDateStr; // [rsp+20h] [rbp-468h]
  SYSTEMTIME Date; // [rsp+40h] [rbp-448h] BYREF
  WCHAR DateStr[264]; // [rsp+50h] [rbp-438h] BYREF
  WCHAR LCData[264]; // [rsp+260h] [rbp-228h] BYREF

  memset_0(LCData, 0, 0x208uLL);
  memset_0(DateStr, 0, 0x208uLL);
  v4 = (const unsigned __int16 *)*((_QWORD *)this + 241);
  result = -2147467259;
  if ( v4 )
  {
    result = CProviderUtils::ConvertDateToSystemTime(v4, &Date);
    if ( result >= 0 )
    {
      if ( GetLocaleInfoEx(0LL, 0x20u, LCData, 260) )
      {
        if ( GetDateFormatEx(0LL, 0x40u, &Date, LCData, DateStr, 260, 0LL) )
        {
          v8 = -1LL;
          do
            ++v8;
          while ( DateStr[v8] );
          return _AllocStringWorker<CTCoAllocPolicy>(
                   v7,
                   v6,
                   (const unsigned __int16 *)DateStr,
                   v8,
                   (__int64)lpDateStr,
                   a2);
        }
        else
        {
          result = GetLastError();
          if ( result > 0 )
            return (unsigned __int16)result | 0x80070000;
        }
      }
      else
      {
        return -2147467259;
      }
    }
  }
  return result;
}
