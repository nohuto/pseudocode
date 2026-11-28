/*
 * XREFs of ?get_Id@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A3890
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::get_Id(
        SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *this,
        HSTRING *a2)
{
  int String; // ebx
  __int64 v4; // rdx
  int v6; // [rsp+20h] [rbp-238h]
  wchar_t sourceString[264]; // [rsp+30h] [rbp-228h] BYREF

  v6 = ++*((_DWORD *)this + 112);
  String = StringCchPrintfW(sourceString, 260LL, L"%ws_%u", L"OptionalFeatureInstalledCollection", v6);
  if ( String >= 0 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( sourceString[v4] );
    String = WindowsCreateString((PCNZWCH)sourceString, v4, a2);
  }
  WindowsGetStringRawBuffer(*a2, 0LL);
  return (unsigned int)String;
}
