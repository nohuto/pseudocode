/*
 * XREFs of ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x1800F533C
 * Callers:
 *     ?Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800F6160 (-Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CA440 (-GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_GetFormattedProcessorText@CPCSystemProcessorStatus@DataModel@SystemSettings@@AEAAJPEBG0KPEAPEAUHSTRING__@@@Z @ 0x1801CE660 (-_GetFormattedProcessorText@CPCSystemProcessorStatus@DataModel@SystemSettings@@AEAAJPEBG0KPEAPEA.c)
 *     ?_PopulateTabletInfo@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CF158 (-_PopulateTabletInfo@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRING__@.c)
 *     ?set_Description@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1801E4538 (-set_Description@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@Z @ 0x180207F48 (-GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180056C10 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800787B4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 SystemSettings::DataModel::FormatMessageArgAllocHString(LPCVOID lpSource, HSTRING *a2, HSTRING *a3, ...)
{
  unsigned __int64 v4; // rdi
  signed int LastError; // eax
  int v6; // ebx
  va_list Arguments; // [rsp+48h] [rbp-19h] BYREF
  WCHAR Buffer[4]; // [rsp+50h] [rbp-11h] BYREF
  __int64 v10; // [rsp+58h] [rbp-9h]
  __int64 v11; // [rsp+60h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  HSTRING string; // [rsp+80h] [rbp+1Fh]
  HSTRING *v15; // [rsp+D8h] [rbp+77h] BYREF

  v15 = a3;
  va_copy(Arguments, (va_list)&v15);
  *(_QWORD *)Buffer = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)Buffer);
  v4 = -1LL;
  v10 = -1LL;
  v11 = -1LL;
  if ( FormatMessageW(0x500u, lpSource, 0, 0, Buffer, 0, &Arguments) )
  {
    Arguments = 0LL;
LABEL_6:
    string = 0LL;
    do
      ++v4;
    while ( *(_WORD *)(*(_QWORD *)Buffer + 2 * v4) );
    if ( v4 > 0xFFFFFFFF )
    {
      RaiseException(0x80070216, 1u, 0, 0LL);
      __debugbreak();
    }
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, *(PCWSTR *)Buffer, v4 + 1, v4);
    v6 = WindowsDuplicateString(string, a2);
    goto LABEL_11;
  }
  LastError = GetLastError();
  v6 = LastError;
  if ( LastError > 0 )
    v6 = (unsigned __int16)LastError | 0x80070000;
  Arguments = 0LL;
  if ( v6 >= 0 )
    goto LABEL_6;
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)Buffer);
  return (unsigned int)v6;
}
