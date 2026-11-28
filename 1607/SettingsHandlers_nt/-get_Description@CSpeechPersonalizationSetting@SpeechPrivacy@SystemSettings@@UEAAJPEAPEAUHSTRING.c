/*
 * XREFs of ?get_Description@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F3EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180078754 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::get_Description(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        HSTRING *a2)
{
  const wchar_t *v3; // r9
  __int64 result; // rax
  HSTRING *v5; // r8
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  v3 = L"On";
  if ( !byte_18044E7A8 )
    v3 = L"Off";
  result = StringCchPrintfW(
             Buffer,
             260LL,
             L"SystemSettings_Privacy_Personalization_Personalization_%s_%s",
             v3,
             &stru_180344F78);
  if ( (int)result >= 0 )
    return SystemSettings::DataModel::WindowsCreateString(
             (SystemSettings::DataModel *)Buffer,
             (unsigned __int16 *)a2,
             v5);
  return result;
}
